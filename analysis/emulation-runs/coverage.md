# Emulation vs static coverage of ChronosHc12.sx

Command: `python3 tools/emu_coverage.py --seconds 30` (valid receiver, then a sweep of every non-setter host command of modules 1, 4, 8, 16, 24, 32-35, 37, 38).

| Measure | Count |
|---|---|
| Instructions found by static recursive descent | 13698 |
| Distinct instructions executed in the emulator | 10918 |
| Executed and also found statically | 6624 |
| Executed but **not** found statically (pointer-table code) | 4294 |
| Found statically but never executed in this run | 7074 |
| Executed instructions where length/mnemonic disagree with the static listing | 0 |
| Function entries in the static call graph | 418 |
| Call targets seen at run time | 397 |
| Run-time call targets missing from the static graph | 118 |

Executed instructions per flash page: 31: 1905, 32: 1952, 33: 2636, 34: 2949, 35: 202, 3E: 1264, 3F: 10

Run-time-only call targets (added to Ghidra via ghidra/export/hc12-dynamic-functions.txt):

  00402d 004039 00404b 00404e 004051 005912 005932 005981 0059b4 005aa2 005ade 005d32 005e41 006219 00625f 31808e 318096 3184f7 31857e 3190e4 31913e 31939b 3195f8 31bab6 31bb2c 31bb74 328446 3288b7 3288bf 3288c7 3289c6 328a7b 328b1c 328b30 328b48 328c79 328da9 328e36 328ef9 32909f 329128 329135 3293cf 329430 329e9a 32a17b 32a4f3 32a6b7 32a6bd 32a6cf 32a9d9 32a9de 32aa11 32b11b 33997d 339adc 339bbd 339c9e 33a316 33a3df 33a54d 33a5d6 33a774 33ac78 33ac8e 33b0a5 33b0ad 33b0b8 33b3d4 33b3de 33b5da 33b94e 33ba37 33ba45 3481b5 34821b 34821f 34827a 34827e 3482f2 3495ba 349af1 349b07 349b14 349b1d 349e00 34a35b 34a3d1 34a491 34adaf 34adcb 34ae29 34ae5c 34ae64 34ae70 34ae88 34aea0 34aec2 34aee5 34af04 34af13 34af1b 34af27 34af37 34af67 34af6c 34af89 34af91 34af9d 34afa4 34afb7 34afc6 34afcd 34afd2 34aff2 34bd27 358000 35820b

