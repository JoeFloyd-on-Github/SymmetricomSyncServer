# Source index

Every external source consulted, with retrieval status. Summaries live in
the linked files. Last updated 2026-11-29.

| # | Source | Type | Status | Summary file |
|---|---|---|---|---|
| 1 | Synergy, M12M 2019 roll-over and base dates (rev 2019-04-23) | Vendor (distributor) | Read | `docs/datasheets/m12m-1024-week-rollover.md` |
| 2 | Synergy, Oncore 1024 Week Roll-Over Dates Rev L (2019-03-16) | Vendor (distributor) | Read | same |
| 3 | Synergy TN #500-C SSR drop-in replacements (2024-03-22) | Vendor (distributor) | Read | same |
| 4 | Microchip notice 098-50620-110 (2022-07-28) | Manufacturer | **404**, not read | `docs/manufacturer/field-service-bulletins.md` |
| 5 | Microsemi FSB 098-50620-106 / CAN 2022-08-01 | Manufacturer | Cited only | same |
| 6 | Microsemi FSB 098-50620-83 (2016-02-26) | Manufacturer | Not read | same |
| 7 | time-nuts "Firmware WNRO fix for S300/S350 and XLi" (2024-05/06) | Community | Read | `community/other/time-nuts-and-blogs.md` |
| 8 | time-nuts "NTP server replacement GPS receiver" (2023-03) | Community | Read | same |
| 9 | time-nuts "Synergy / iLotus M12M Firmware" (2023-03-20) | Community | Read | same |
| 10 | Tom Verbeure blog, S200 interposer (2024-08-18) | Community | Read in full 2026-11-28 | `community/other/verbeure-s200-wnro-interposer.md` |
| 11 | EEVBlog "SyncServer GPS (GT-8031) alternatives?" (2023-03) | Community | Read | `community/eevblog/syncserver-gps-gt8031-alternatives.md` |
| 12 | NTP Pool forum, S200/S300 rollover 2022-09-18 | Community | Not read | https://community.ntppool.org/t/ntp-servers-s200-and-s300-series-internal-week-number-rollover-event-on-september-18-2022/2491 |
| 13 | comp.protocols.time.ntp, S2xx/S3xx rollover 2022-09-18 | Community | Not read | https://groups.google.com/g/comp.protocols.time.ntp/c/fB3XLniQRSk |
| 14 | SyncServer S300/S350 User Guide Rev A (2007-08-08, 997-01520-02) | Manufacturer | Not retrieved | — |
| 15 | Motorola M12+ Oncore User's Guide (binary protocol) | Manufacturer | See #22 | https://tomverbeure.github.io/assets/s200/m12/M12+UsersGuide.pdf |
| 16 | Furuno GT-8031 rollover notice (box.com link) | Manufacturer | Not read (likely the same as #18) | https://furuno.ent.box.com/s/fva29wqbcioqvd6mqxn5rt976dkaxudj |
| 17 | Heol Design S200–S350/XLi GPS upgrade | Vendor | Not read | https://trends.directindustry.com/heol-design/project-57722-1149241.html |
| 18 | **Furuno SE18-100-034-02 rev 2 (2022-03-01), GPS Week Number Rollover** | **Manufacturer** | **Read** | `docs/datasheets/furuno-week-rollover-SE18-100-034.md` |
| 19 | EEVBlog: S350 + GT-8031 rollover thread (owner's posts) | Community / owner | Read | `community/eevblog/s350-gt8031-week-rollover.md` |
| 20 | EEVBlog: S200 GPS lock question (owner's posts) | Community / owner | Read | `community/eevblog/s200-gps-lock-question.md` |
| 21 | EEVBlog: S200 teardown/upgrade to S250, pp. 5–7 | Community / owner | Read | `community/eevblog/s200-teardown-upgrade-to-s250.md` |
| 22 | Motorola M12+ Oncore User's Guide Rev 6.X (09FEB05) | Manufacturer | Read (pinout, ch. 5 formats) | `bench/README.md`, `scripts/m12_bench.py` |
| 23 | Verbeure `gps_interposer` repo (firmware `sw/rp2040_v2/gps_interposer.cc`) | Community | Read | `analysis/fix-options.md` |
| 24 | time-nuts XLi/GT-8031H threads 2022-09 (Jackson Labs boards) | Community | Read | same |
| 25 | Heol Design "Plug-and-play GPS board for Syncserver roll-over" (HD8737) | Vendor | Read | same |
| 26 | Hacker News discussion of the interposer (item 41285665) | Community | Read | same |
| 27 | NTP Pool "NTP-disciplined Rubidium?" (GT-8736 supply, S350) | Community | Read | same |
| 28 | Furuno GT-8036/GT-8037 product page, https://www.furuno.com/en/products/gnss-timing/gt-8036-gt-8037/index.html | Manufacturer | Read 2026-11-29 (owner's link) | No summary file. **Discontinued**; Motorola M12M-compatible "Binary" protocol, same footprint as the M12M; 12 ch L1 C/A; backup supply 2.1–3.6 V (1 mA). No documents linked, and nothing about `@@Gb`, rollover or what the backup supply retains. The GNSS download list (JavaScript) has no GT-8036 entry. |
| 30 | Synergy Systems, *VP Oncore Command Reference* (2001-10-02, from Motorola TRM0001 v7.0), https://www.febo.com/pages/hardware/VPCommands.pdf | Vendor (distributor) | Read 2026-11-29 (owner's link) | `docs/datasheets/oncore-vp-command-reference.md`: time and date set commands are ignored while a satellite is tracked; `@@Cf` keeps the clock |
| 29 | Furuno GT-87 family downloads (GT-8736's family): Hardware Spec SE16-410-013-01, Protocol Spec PFEC SE16-600-004-04, Protocol Spec eSIP SE17-600-002-04, plus #18 | Manufacturer | **PFEC spec read** 2026-11-29 (the owner accepted Furuno's download terms; summary `docs/datasheets/furuno-gt87-pfec-protocol.md`); hardware spec and eSIP not read | https://www.furuno.com/en/products/gnss-timing/gt-87/index.html?tab=manual#download. These cover Furuno's own protocols (PFEC, eSIP), not the M12 mode. The PFEC spec should describe the native date-setting command that #18 calls "TIME". |
| 32 | Furuno GT-87 product page, https://www.furuno.com/en/products/gnss-timing/gt-87/index.html | Manufacturer | Read 2026-11-29 (owner's link) | Current product. Multi-GNSS (GPS, GLONASS, QZSS, SBAS), 26 ch; **protocols eSIP (NMEA 0183 v4.10) and "M12 Binary"**; backup supply 1.4–3.6 V, 9 µA typ.; 24-pin LCC module, 12.2 × 16.0 mm. Downloads: hardware spec (2017-08-23), PFEC spec (2019-01-07, read), eSIP spec (2018-08-21), eval-kit manual. Summary in `docs/datasheets/furuno-gt87-pfec-protocol.md` |
| 33 | Furuno GT-87 Hardware Specifications SE16-410-013-01 (2017-08-23) | Manufacturer | Read 2026-11-29 (owner saved it) | `docs/datasheets/furuno-gt87-pfec-protocol.md`: M12 binary is native; RTC crystal; `VBK` backup pin 22, 1.4–3.6 V, 9 µA |
| 34 | Furuno GT-87 eSIP Protocol Specifications SE17-600-002-04 (2018) | Manufacturer | Read 2026-11-29 (owner saved it) | `docs/datasheets/furuno-gt87-esip-protocol.md`: with GLONASS the era is resolved automatically to 2099; without, 2032 fails only after full power and backup loss |
| 35 | Furuno VN-87/VN-88 eval-kit startup manual SE19-710-002-00; GNSS Conductor T2 user guide SE19-900-027-00 and Windows installer | Manufacturer | Stored locally, skimmed only | `docs/references/README.md` |
| 31 | Motorola M12+ GPS Receiver User's Guide rev 6.X (09FEB05); 1PPS sections pp. 41–42, 47, 144 | Manufacturer | Read | `docs/datasheets/m12plus-users-guide-gb-cf.md`, `docs/datasheets/1pps-comparison.md` |
| 31b | Motorola M12+ GPS Receiver User's Guide rev 6.X (09FEB05) | Manufacturer | Read 2026-11-29 (`@@Gb`, `@@Cf`) | `docs/datasheets/m12plus-users-guide-gb-cf.md` |

Local copies of the PDFs: `docs/references/` (not in git; manifest in
`docs/references/README.md`).

Note: one fetched 404 page contained text addressed to AI assistants. It was
ignored as page content, not followed.
