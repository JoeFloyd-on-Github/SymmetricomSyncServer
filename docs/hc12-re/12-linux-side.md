# 12. The Linux side: how the host talks to the HC12

All of this comes from Ghidra's decompilation of the binaries recovered
from the S350 (chapter 3, `ghidra/export/*.c`) and from the on-device
triage captures (`on-device/triage/`). Labels follow the project rule:
- **confirmed** means seen in the code or on the device;
- **hypothesis** means inferred.

## 12.1 Transport (confirmed)

```
Linux process ──libChronosHC12.so── ioctl(/dev/fpga) ──PCI── FPGA mailbox (0x400) ──SPI0── HC12
                                                                  │  doorbell → HC12 TC2
                                                                  └─ reply   ← HC12 port P strobe
```

**`generalGetHC12Data(fd, module, command, args)`**
(`libChronosHC12.so.c`, `generalGetHC12Data`) is the single path every
get/set wrapper uses:
1. It formats the text `"module,command"` or `"module,command,args"`.
2. `GenSbusPacket(type 2, text)` builds the binary packet:
   `7F FE | len16 | type | xor | status | strlen16 | text`. The format
   is in chapter 5.
3. It takes the system-wide semaphore **`SymmSem(0x6402)`**, so only one
   request is ever in flight.
4. **`ioctl(fd, 0xC018CB0D, …)`** writes the packet to the FPGA mailbox
   and rings the doorbell.
5. **`ioctl(fd, 0xC018CB0C, …)`** reads the reply (up to 0x100 bytes).
6. It releases the semaphore and parses the reply with
   `ReadsbusPacket`. A reply string starting `ERR` returns 3; transport
   failures return 2.

The one-slot mailbox and the semaphore are why the emulator's test host
also keeps one request in flight (chapter 6, D13).

**Other ioctls seen:**

| ioctl | Used by | Purpose |
|---|---|---|
| `0x8008CB02` | `TimeToHC12d` | Read the FPGA timing engine's time (seconds, plus a 28-bit fraction × 5 ns) |
| `0xC010CB09` | `hc12downld` | Put the HC12 into bootloader mode (values 3, 2) and back to run mode (1, 0) (chapter 8) |

## 12.2 Who talks to the HC12

| Program | When it runs (device) | What it sends or reads |
|---|---|---|
| `TimeToHC12d` | Daemon, rc S60, supervised as `timetohc12` (triage 2) | **Linux → HC12**: every ~4.1 s, `4,14` (NTP module, "X86Bias") |
| `hc12init` | At boot (*hypothesis*: from the init scripts; the replay is still to do) | **Configuration**: reads settings from the Firebird database and sends them all to the HC12 |
| `insstated` | Daemon | State and alarm server. It reads the clock-manager current and forced source from the HC12 (`getHC12ModuleClkMangCurrentSrc` = 34,43). Leap and stratum come from ntpd. |
| CLI, web UI | On demand | Status pages through the same library (e.g. `1,50` GPS date, `33,32` leap info) |
| `X86HC12Comm`, `manualLeapTest` | Factory or engineering tools only | Interactive get/set, including set-leap and set-UTC. **Never run them on the S350** (CLAUDE.md). |
| `hc12downld` (via `hc12burn`, `upghc12`) | Firmware update only | The bootloader protocol (chapter 8) |

### `TimeToHC12d` in detail (confirmed, `TimeToHC12d.c`)
The main loop is `FUN_0804918a`:
1. Read the FPGA time (`FUN_08048e34`, ioctl `0x8008CB02`) and the Linux
   time (`gettimeofday`). The bias is the difference in seconds
   (`FUN_08048fd0`).
2. Read ntpd's state from `insstated`: `getNTPStratum`,
   `getNTPRefClkType`, `getNTPRefid`, `getNTPLeap`.
3. Mark the bias invalid if:
   - the stratum is outside 0–10, or
   - the reference-clock type is `-` or −1.
4. Send it all: `setHC12ModuleX86Bias(fd, valid, bias, stratum−1 (unless 16), refid, leap)`.
   - This is `generalGetHC12Data(fd, 4, 14, "D<stratum>,D0,D<valid>,F<bias>,L<refid>,D<leap>")`.
5. Sleep about 2.1 s plus 2.0 s, then repeat.

So **ntpd's leap indicator is fed back into the HC12** every few seconds.
That makes a loop: GPS → HC12 → FPGA refclock → ntpd → `TimeToHC12d` →
HC12. What the HC12's NTP module (module 4) does with the leap field
hasn't been traced. It is one of the candidate paths for the spurious
leap alarm (*open item*).

### `hc12init`: boot configuration (confirmed from its imports)
`hc12init` reads the configuration from the database (`FirebirdConnector`,
`CacheOptions`, `CacheEEPROM`) and calls these `libChronosHC12.so`
wrappers:

| Wrapper | Module, command | Relevance |
|---|---|---|
| `hc12Wrapper::setLeapSecInfo(int)` → `setHC12ModuleLeapSecInfo` | **33,33** `"D<n>"` | **Sets the leap-second offset in the HC12** (the value Linux reads back with 33,32) |
| `baseWrapper::setIgnoreUTC(long)` → `setHC12ModuleGPS_OverrideMode` | **33,67** `"D<n>"` | GPS UTC override ("ignore UTC from GPS") |
| `baseWrapper::SetManualLeapSecParams` → `setHC12ModuleSystem_LeapSec_Params` | **38,180** `"D D D"` (mode, direction, year) | Manual leap second |
| `setReceiverMode`, `setPosition`, `setAntennaDelay`, `set1ppsAntennaDelay`, `setFreqSteerAntennaDelay`, `setIrigAntennaDelay` | GPS, 1PPS, frequency-steering and IRIG modules | Receiver set-up (position hold, delays) |
| `setPriorityTimeSrcList`, `setTimeSrcEnable`, `setForcedMode` | 35 (ClockMgr) | Which time source is used |
| `setLocalTZOffsetMins`, `setDSTInfo` | 33 (Calendar) | Local time |
| `setTimecodeModes`, `setIrigMode`, `setIrigOutputMode`, `setIrigOutputType`, `setT1E1Values`, `setOscillatorType`, `setMaximumDriftError`, `setAntiSpoofMode` | Various | Outputs and oscillator |

**Why this matters:**
- The emulator never runs `hc12init`. So in every emulator run, the
  HC12's leap offset, override mode and manual-leap settings are the
  firmware's power-up defaults, not the S350's configured values.
- That is the main reason the leap-alarm part of the original fault
  hasn't been reproduced yet (chapter 7, open items). The `@@Gb` date
  fault doesn't depend on any of these settings. In the original image
  it reproduces from the receiver's date alone (tests A1, A2).

**To replay `hc12init` in the emulator** (next step, not done):
1. Get the configured values, read-only, from the S350 with the `get…`
   equivalents (e.g. `33,32` for the leap offset and pending flag).
2. Or reconstruct them from `hc12init.c` and the database defaults.
3. Send them to the emulated HC12 as host packets after boot, in the
   order `hc12init` uses.

## 12.3 Reading HC12 data from Linux (what the tests use)

| Command | Wrapper (libChronosHC12) | Reply as seen in the emulator |
|---|---|---|
| `1,0` | (module name) | `GPS` |
| `1,5` | `getHC12ModuleChannelLockFlags` | lock flags |
| `1,11` | `getHC12ModuleRecvOK` | `1` when the receiver is talking |
| `1,50` | GPS date/time | `11/29/2026 12:00:59`, or `00/00/0000 …` with the defect |
| `1,106` | UTC parameters | `dtls 18 dtlsf 18`, or `dtls 0 dtlsf 0` with zeroed `@@Co` |
| `1,107` | leap event | the 2016-12-31 event, or zero |
| `33,32` | `getHC12ModuleLeapSecInfo` | `offset,pending` (pending: 0 normal, 1 add, 2 subtract) |
| `1,18` | receiver reset (setter) | `OK`. The HC12 then sends `@@Cf` and `@@Bp` (test B5). |

`emulator/host_setters.json` lists every command number used by a set,
command or clear wrapper. The coverage sweep skips those, so the emulated
HC12 isn't reconfigured by accident.

## 12.4 What Linux can and can't see of the fault
- **It can see:**
  - the GPS date string (`1,50`);
  - the UTC parameters (`1,106`, `1,107`);
  - the leap offset and pending flag (`33,32`);
  - lock flags and receiver OK.
- **It can't see:**
  - the HC12's bad-date counter `$1E7A` and time-valid flags `$236C`;
  - the continuity counter (§11.4).

  No host command reading these was found.
- **What it shows in each case:**
  - **GT-8036 after 2022-09-18:** Linux sees `00/00/0000` and zero UTC
    data. The HC12 never accepts GPS time, so the timing engine runs
    without GPS time-of-day.
  - **GT-8736 after 2032-08-15** (or any receiver that wraps without
    zeroing): Linux sees a **plausible but wrong** date 1024 weeks
    early. The HC12 accepts it, and nothing on the Linux side checks it.
