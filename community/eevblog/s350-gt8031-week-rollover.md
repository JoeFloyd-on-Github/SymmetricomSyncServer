# EEVBlog: "Symmetricom Syncserver S350 + Furuno GT-8031 timing GPS + GPS week rollover"

- Thread (one page, topic 353495): https://www.eevblog.com/forum/metrology/symmetricom-syncserver-s350-furuno-gt-8031-timing-gps-gps-week-rollover/
- Read 2026-11-28. The owner of this project posts as **JoeFloyd**.
  Paraphrased; follow the links for the posts and photos.

## The owner's posts (JoeFloyd)
### Reply #1, 2022-11-26 03:23 ([msg4544804](https://www.eevblog.com/forum/metrology/symmetricom-syncserver-s350-furuno-gt-8031-timing-gps-gps-week-rollover/msg4544804/#msg4544804))
- The 10-pin connector between the GPS board and the mainboard carries
  **TTL serial RX/TX, power and 1PPS**.
- **Two vias** on the side of the board that faces up when installed,
  **under one of the stickers**, carry the serial lines. TX is obvious:
  a TTL burst every second. RX is much quieter. A scope finds them quickly,
  then a TTL-to-USB adapter is enough to capture.
- After decoding the RX/TX data: **1PPS and time of day are still valid,
  but the date is completely invalid.**
- Replacement: a **Furuno GT-8736** is a drop-in for the GT-8036 in the M12
  slot. About $50 each, end of life, stock from Linkwave (UK); bought via a
  forwarder.

### Reply #3, 2022-11-26 23:17 ([msg4546583](https://www.eevblog.com/forum/metrology/symmetricom-syncserver-s350-furuno-gt-8031-timing-gps-gps-week-rollover/msg4546583/#msg4546583))
- The **GT-8036** timing board **contains a GT-8031** plus an **MSP430**
  that translates NMEA ↔ Motorola binary. This is the same architecture as
  other "Motorola-compatible" modern receivers.
- Photos show the **vias carrying RX/TX in Motorola binary**. The GT-8031
  also has its **own pin header that should expose NMEA**.
- Attachments: `20221126_165135.jpg` (4160×1828) and
  `Screen Shot 2022-11-26 at 6.03.37 PM.png` (946×590). **To do:** copy
  them into `community/eevblog/images/` (they're the owner's own) and mark
  the via locations.

## Other posters
| Reply | Date | Poster | Point |
|---|---|---|---|
| OP | 2022-11-25 | OH2LAK | S350: 1PPS and NTP OK, GPS gets a 3D fix but no GPS time. Cites **Furuno service bulletin SE18-100-034-02**: GT-80/GT-8031/GO-80 can be given the date (valid to 2079) with the NMEA **ZDA** command. Cites the GT-8031 I/O protocol spec p. 8. Asks whether the receiver port is reachable from Linux or wired to the FPGA. *(Our triage: it's behind the HC12/FPGA, not Linux.)* |
| #2 | 2022-11-26 | OH2LAK | His S350 has a **GT-8031F**. Lot label decoded as test year 0, month 9 … (guesses epoch 2000 or 1990). HW spec dated 2003 |
| #4 | 2023-05-21 | dj831 | Bench: at power-on the GT-8031 starts at **2002-01-01 (week 1147)**. A `$GPZDA` date is accepted, but **lost on power cycle**. `$PFEC,GPclr,2` and a reset keep it only until the next power cycle. The date lives in RAM only |
| #5 | 2023-05-22 | dj831 | Added a CR2032 to GT-8031 VBackup. The Pentar board's TPS3619-33 supervisor feeds VBackup from a mainboard diode via 10 kΩ (removed). He cut the MSP430→Furuno RX track and added 100 Ω on the MAX3232 side. With the battery, ZDA survived a power cycle, but the date read later was in **2003**, offset from 2003-02-02 by the same 247 days as today is from **2022-09-18**. This is direct measurement of the 2003-02-02 base and 2022-09-18 wrap. He concluded ZDA can't fix it permanently and the GT-8031 won't work again in S200/S300 *without something re-sending the date at every start* |
| #6 | 2023-05-26 | comsec22 | Same issue on an **XLi** with a Furuno GT-8731H. Ordered a Heol HD-8736 |
| #7 | 2023-05-26 | dj831 | The Heol **HD-8736 works** (set dynamic to see satellites, then hold) |

## What this adds
- **Board identity:** "GT-8036" is the Furuno M12-slot timing board =
  **GT-8031 + MSP430** (Motorola emulation). Other threads call the carrier
  the "Pentar SA101". Both names likely refer to the same assembly; confirm
  from the label.
- **Two tap points:** Motorola side (vias under the sticker, between MSP430
  and host) and NMEA side (the GT-8031's own header, between GT-8031 and
  MSP430). Capturing both at once shows whether the MSP430 zeroes the date
  or the GT-8031 itself flags it invalid.
- **Base date measured:** dj831's 247-day offset confirms GT-8031 base
  2003-02-02 → wrap 2022-09-18. This reconciles the owner's 2022 remark
  that the receivers were "on borrowed time" after the 2019 constellation
  rollover: the 2019 event didn't break them, but their own window closed
  on 2022-09-18.
- **The date hint works but is volatile.** That's why a fix has to re-send
  it at every start: the HC12 firmware patch (Forencich) or an interposer
  sending `@@Gb` (Verbeure).
