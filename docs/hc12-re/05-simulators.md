# 5. Simulated receiver, FPGA and Linux host

The HC12 only does something interesting when it has a GPS receiver on
SCI0, timing pulses on its capture inputs, and a host asking it questions.
All three are simulated.

## 5.1 Motorola M12 receiver (`emulator/m12sim.py`)

**Framing:** `@@` + 2-byte ID + parameters + XOR checksum (of ID and
parameters) + CR LF, at 9600 baud.

**Command lengths** come from the HC12's own table at 0x4604. Its
entries are ID + parameters + checksum:

| ID | Parameters in (HC12 → receiver) | Parameters out (receiver → HC12) |
|---|---|---|
| As | 13 | 13 |
| Aw | 1 | 1 |
| Ay | 4 | 4 |
| Az | 4 | 4 |
| Bj | 1 | 1 |
| Bp | 1 | `@@Co` 22 |
| Cf | 0 | 0 |
| Cj | 0 | (291) |
| Ga | 13 | 13 |
| Gd | 1 | 1 |
| Ge | 1 | 1 |
| Gf | 2 | 2 |
| Gj | 0 | 14 |
| Ha | 1 | 147 |
| Hn | 1 | 71 |
| Gb | 10 | 10 |

`Gb` is not in the HC12's table: the original firmware can neither send
nor parse it.

**Behaviour:**
- **Echoes and queries:** setting commands (Aw, Ge, Gd, Gf, Ay, Az, Ga,
  As) are stored and echoed. All-0xFF parameters are a query, answered
  with the stored value.
- **`@@Ha` every second**, aligned with the simulated 1PPS. Output is on
  at power-up; the HC12 never asks for it. The layout follows the HC12's
  parser (33:B617) and `scripts/m12_bench.py`:
  - p[0..6]: month, day, year (16-bit), h, m, s;
  - p[11..22]: position;
  - p[51]/p[52]: visible and tracked counts;
  - p[53..124]: 12 channel records;
  - p[125..126]: receiver status (bits 15:13 = fix code: 7 = 3D,
    4 = position hold, which follows `@@Gd 1`);
  - p[137]: UTC byte (bit 0 = UTC valid, bits 7:2 = GPS−UTC leap
    seconds = 18).
- **`@@Bp` → `@@Co`**: alpha/beta (0), A0/A1 (0), then ΔtLS = 18, tot,
  WNt, **WN_LSF = 137**, DN = 7, ΔtLSF = 18. These are the values
  broadcast since the 2016-12-31 leap second.
- **`@@Gj`**: present 18, future 18, date 2016-12-31 23:59:60. The exact
  layout of the remaining bytes is a guess.
- **`@@Gb`** (date/time estimate): parsed (month, day, year, h, m, s, GMT
  offset) and echoed. It becomes the receiver's hint.

**Receiver models** (`date_mode`):

| Model | Date the receiver reports | `@@Co` / `@@Gj` |
|---|---|---|
| `valid` | true UTC date | valid |
| `rollover` | true date − 1024 weeks | valid |
| `zero` | 0/0/0 (time of day still correct) | zero |
| `gt8036` | 1024-week window from **2003-02-02** (Furuno SE18-100-034-02); inside it the date is correct, **outside it the date is zeroed** (MSP430 Motorola emulation, as the owner captured in 2022) | zero when the date is zeroed |
| `gt8736` | window from **2012-12-30** (ends 2032-08-15); outside it the date **wraps** by 1024 weeks | valid |

For `gt8036` and `gt8736`, a received `@@Gb` moves the window to
[hint − 512 weeks, hint + 512 weeks): Furuno documents that the date
command extends the GT-8036 to 2079 and the GT-8736 to 2099. The hint
lives in receiver RAM, so a receiver reset loses it (test B4).
`cf_clears_hint=True` makes `@@Cf` forget it too. Real behaviour is
unknown, so both are tested.

**Known gap (found 2026-11-29):** the default `@@Ha` channel status is
0x00A2, which has no bit 11 ("used for time solution"). The HC12 builds
its satellite count (`1,12`) and list (`1,17`) from channels with bit 11
set, so with the default model both read 0. No other test depends on
them. `emulator/tests/satlist_probe.py` sets the bits explicitly.

`gb_sets_time=N` (added 2026-11-29) is a **worst-case model, not known
behaviour**:
- each `@@Gb` also overwrites the receiver's clock with the hint date and
  time;
- the receiver then reports that (advancing) time in `@@Ha` for N
  seconds before it goes back to the true time.

It is used by patch test cases D1 and D2 (chapter 8) to show why the
hint should not be repeated while the receiver has a good date.

**What is modelled versus known:**
- The window start dates are from Furuno.
- The zeroed GT-8036 date is the owner's observation.
- How the MSP430 treats `@@Gb` beyond passing it on is not known. The
  Furuno document lists `@@Gb` as the date command for the GT-8036 in M12
  mode, and Forencich's S350 patch relied on it.

## 5.2 FPGA on SPI0 (`emulator/fpga.py`)
**SPI frame**, decoded from the HC12's 34:8B0D:
- **Chip select:** port M bit 0 low.
- **Byte 1:** address bits 14:8, with **bit 7 = 1 for a read**.
- **Byte 2:** address bits 7:0.
- **Then data**, with the address auto-incrementing.
- **Port M bit 1 low** selects a second device that only takes 2-byte
  writes (34:8B90). The model records those words; hypothesis: the
  oscillator DAC.

The model is 32 KB of memory, all zero except the mailbox.

**Host mailbox:**
1. The host writes an SBus packet at **FPGA address 0x400** and raises
   timer **input capture ch2**.
2. The HC12's ch2 ISR (0x4134) sets `$18A8`. The main loop's 31:94E8 then
   reads the packet with 31:93AA (checking the `7F FE` header) and
   handles it.
3. It writes the reply to the same address (31:836C) and pulses **port P
   bit 7** (`$258`).
4. The model's `ptp()` sees the rising edge and hands the reply to the
   host.

## 5.3 Linux host (`emulator/host.py`)
**SBus packet** (from `libChronosHC12.so`: `GenSbusPacket`,
`ReadsbusPacket`, checksum function `FUN_0002ce1c`):

```
7F FE | len (16-bit BE, = text length + 9) | type 0x02 | xor | status 0 | text length (16-bit BE) | ASCII "module,command[,args]"
```

`xor` is the XOR of the whole packet with the xor byte set to 0.

`Host.send("1,50")` builds the packet and posts it through the FPGA.
Replies are decoded and logged. The text after the module and command
numbers is exactly what `generalGetHC12Data()` passes to `sscanf` in the
Linux library.

**Module numbers**, found by asking every module for its command 0
(description):

| # | Module |
|---|---|
| 1 | GPS |
| 4 | NTP |
| 8 | Timecode |
| 9 | WWVB |
| 10 | DCF77 |
| 11 | JJY |
| 16 | 1PPS Ref |
| 24 | 10MHz |
| 25 | T1E1 |
| 32 | System |
| 33 | Calendar Module |
| 34 | Frequency Steer Module |
| 35 | Clock Manager Module |
| 37 | Timecode (output) |
| 38 | ManualLeapSec |

Any other number answers `BAD ADDRESS`.

**Command numbers** come from the Linux library: every
`generalGetHC12Data(fd, module, command, …)` call in the decompiled
`libChronosHC12.so` (chapter 3). For example:
- `33,32` is `getHC12ModuleLeapSecInfo`;
- `1,11` is `getHC12ModuleRecvOK`;
- `1,50` returns the receiver date the HC12 holds.

Setter command numbers (any `set…`, `command…` or `clear…` function) are
listed in `emulator/host_setters.json` and skipped by sweeps, so a sweep
doesn't change the state it is measuring.
