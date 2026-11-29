# Reference PDFs (local only)

The files below are kept in this folder on the work machine as references.
They are **not in git**: `.gitignore` excludes everything in
`docs/references/` except this README.
- Each is copyrighted by its publisher.
- Furuno's protocol manual says it may not be reproduced or passed on
  without written permission. It is served only after accepting Furuno's
  download terms, which allow personal, non-commercial use.
- So the public repo carries this manifest, plus summaries in our own
  words (`docs/datasheets/`). To rebuild the folder, download each file
  from its source and check the MD5.

| File | Document | Source | MD5 | Summary |
|---|---|---|---|---|
| `Furuno-GNSS-WeekNumberRollover-SE18-100-034-02.pdf` | Furuno, *GPS/GNSS Receiver GPS Week Number Rollover*, SE18-100-034-02 rev 2 (2022-03-01), 9 pp. | https://www.furuno.com/files/document/GNSS_Receiver_WeekNumberRollover_SE18-100-034-02_en.pdf | `5acc13b032586c211a57e42dd0e16a91` | `docs/datasheets/furuno-week-rollover-SE18-100-034.md` |
| `Furuno-GT-87-PFEC-Protocol-SE16-600-004-04.pdf` | Furuno, *GT-87 series PFEC Protocol Specifications*, SE16-600-004-04 rev 4 (2019-01-07), 40 pp. | https://www.furuno.com/files/Manual/GT-87_ProtocolSpecifications_PFEC_SE16-600-004-04_en.pdf (behind the manual-download terms page) | `4738538067b19bb1214b0fc8c228c3b3` | `docs/datasheets/furuno-gt87-pfec-protocol.md` |
| `Furuno-GT-87-Hardware-SE16-410-013-01.pdf` | Furuno, *GT-87 Hardware Specifications*, SE16-410-013-01 (2017-08-23), 24 pp. | https://www.furuno.com/files/Manual/GT-87_HardwareSpecifications_SE16-410-013-01_en.pdf (behind the manual-download terms page) | `bf6eefd122cb20d03c253b3c7af5dcbf` | `docs/datasheets/furuno-gt87-pfec-protocol.md` (hardware section) |
| `Furuno-GT-87-eSIP-Protocol-SE17-600-002-04.pdf` | Furuno, *GT-87 eSIP Protocol Specifications*, SE17-600-002-04 (2018-08-21), 44 pp. | https://www.furuno.com/files/Manual/GT-87_ProtocolSpecifications_eSIP_SE17-600-002-04_en.pdf (behind the manual-download terms page) | `bcc7b229195b54d91f1a014ff1571ed1` | `docs/datasheets/furuno-gt87-esip-protocol.md` |
| `Furuno-VN-87-VN-88-EvalKit-Startup-SE19-710-002-00.pdf` | Furuno, *VN-87/VN-88 evaluation kit startup manual*, SE19-710-002-00, 9 pp. | https://www.furuno.com/files/Manual/VN-87_VN-88_StartupManual_SE19-710-002-00_en.pdf | `c6f13c36990f0bf5e0d4a9d189b29438` | Not summarised (evaluation-kit setup only) |
| `Furuno-GnssConductorT2-UserGuide-SE19-900-027-00.pdf` | Furuno, *GNSS Conductor T2 User's Guide*, SE19-900-027-00, 18 pp. (Windows monitor/config tool for the 87/88 series) | https://www.furuno.com/files/software/GnssConductorT2_UserGuide_SE19-900-027-00_en.pdf | `0748cb5833d440042c06188222099fd7` | Not summarised |
| `Furuno-GnssConductorT2-Windows-4855208000-setup.zip` | Furuno GNSS Conductor T2 Windows installer (zip containing a setup `.exe`; not run) | Furuno GT-87 downloads, Software tab | `7d8aa0f3ceba9c8ae9064275a53a3dd6` | — |
| `Motorola-M12plus-Users-Guide.pdf` | Motorola, *M12+ GPS Receiver User's Guide*, rev 6.X (09FEB05), 222 pp. | https://tomverbeure.github.io/assets/s200/m12/M12+UsersGuide.pdf | `fe731b69ba64a512943ead7aa10599c6` | `docs/datasheets/m12plus-users-guide-gb-cf.md` |
| `Synergy-VP-Oncore-Command-Reference-2001.pdf` | Synergy Systems, *VP Oncore Command Reference* (2001-10-02, from Motorola TRM0001 v7.0), 147 pp. | https://www.febo.com/pages/hardware/VPCommands.pdf | `f4fb1063ef652178e11ecdd69eeb9cb9` | `docs/datasheets/oncore-vp-command-reference.md` |
| `Synergy-M12M-2019-rollover-and-base-dates-C.pdf` | Synergy, *2019 GPS EOW roll-over and iLotus M12M 1024-week roll-over* (rev 2019-04-23), 2 pp. | https://synergy-gps.com/wp-content/uploads/2019/04/M12M-2019-roll-over-and-base-dates-C.pdf | `e79016df79c93194bfcb338903a04aa1` | `docs/datasheets/m12m-1024-week-rollover.md` |
| `Synergy-Oncore-1024-week-rollover-dates-RevL-2019.pdf` | Synergy, *Oncore Receiver 1024 Week Roll-Over Dates* Rev L (2019-03-16), 6 pp. | https://synergy-gps.com/wp-content/uploads/2019/04/Motorola-Oncore-1024-Week-Roll-Rev.L.pdf | `2ee5b08e611009534edd0b1992b0b87f` | same |
| `Synergy-TN500-C-SSR-M12-M12M-drop-in-2024.pdf` | Synergy, Tech Note #500-C, SSR M12/M12M drop-in receivers (2024), 5 pp. | https://synergy-gps.com/wp-content/uploads/2024/02/SSR-M12and-M12M-Drop-In-ReceiversTN500-C-041724.pdf | `bf945fc9b52e6323f0b16908f66ccb95` | same |
