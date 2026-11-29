# HC12 emulator for ChronosHc12.sx

Runs the S350's HC12 (HCS12) firmware on a PC so its behaviour toward the
GPS receiver and the host can be observed and tested. Findings and design
notes: `analysis/hc12-emulation.md`.

Requirements: Python 3 and `capstone` (5.x, with M680X/CPU12 support).

| File | Role |
|---|---|
| `hcs12.py` | CPU12 core (Capstone decode + semantics) |
| `mc9s12.py` | Memory map and peripherals (CRG, ECT, SCI0/1, SPI0, ATD, NVM) |
| `run.py` | Boot and log serial output; `--trace FILE` for an instruction trace |
| `m12sim.py` | Simulated Motorola M12 receiver (`valid` / `rollover` / `zero` date) |
| `scenario.py` | HC12 + receiver + 1 kHz/1PPS inputs; prints the GPS dialogue and the HC12's date variables; `--query 33,32` polls the host link |
| `fpga.py` | FPGA on SPI0: dual-port RAM, host mailbox at 0x400 (ch2 doorbell, port P7 reply) |
| `host.py` | Linux side: SBus `module,cmd[,args]` packets |
| `experiment.py` / `compare.py` | Long runs with host polling + command sweep, saved as JSON; side-by-side diff |

```bash
python3 emulator/scenario.py --mode zero --seconds 12 --quiet-ha --query 1,50
```

```bash
python3 emulator/experiment.py zero 300 /tmp/zero.json
```

The emulator only reads the firmware image; nothing here talks to the real
S350.
