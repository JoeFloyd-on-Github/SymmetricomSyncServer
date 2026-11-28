# EEVBlog: "Synserver S200 GPS lock question"

- Thread (one page): https://www.eevblog.com/forum/metrology/synserver-s200-gps-lock-question/
- Read 2026-11-28. The owner posts as **JoeFloyd** (replies #10, #12, #15).
  Note: `msg4666318` is reply #11 by Kets_One, not one of the owner's posts.
  Paraphrased; follow the links for the posts themselves.

## The owner's posts
- **#10, 2023-01-28** ([msg4665580](https://www.eevblog.com/forum/metrology/synserver-s200-gps-lock-question/msg4665580/#msg4665580)):
  the **Furuno GT-8736** is a drop-in for the GT-8031-based M12-format
  board. It locks faster, tracks more satellites, and won't hit the week
  rollover until the 2030s. Bought 5 from a UK distributor. **In an
  S300/S350 it restores full operation.** In an S200/S250 the "GPS
  Unlocked" state didn't clear although the receiver reported lock.
- **#12, 2023-01-28** ([msg4666897](https://www.eevblog.com/forum/metrology/synserver-s200-gps-lock-question/msg4666897/#msg4666897)):
  clarifies that GPS works; what doesn't set is the **Hardware Clock lock**
  (a source having updated the unit's date/time clock). An S200 upgraded to
  S250 with Rb gave stable 10 MHz. Per the manual, GPS (primary) or IRIG
  should set the hardware clock, but neither did in testing; as an NTP
  client it did. Latest software from the S250-upgrade thread.
- **#15, 2024-02-17** ([msg5339408](https://www.eevblog.com/forum/metrology/synserver-s200-gps-lock-question/msg5339408/#msg5339408)):
  **resolved.** After running overnight, the hardware clock locked via
  IRIG, and stayed locked via GPS after IRIG was removed. Conclusion: the
  lock just takes a long time (operator error). 10 MHz against an S300 with
  Rb: very close, with relative phase wandering about 10°/min (GPS
  time-transfer noise).

## Other posters
| Reply | Date | Poster | Point |
|---|---|---|---|
| OP–#9 | 2023-01 | ki0kn | S200: antenna BNC fault fixed. Then "Position Hold", 4 SVs, but GPS unlocked. Teardown: **GT-8031F on a "Pentair" (Pentar) SA101 carrier**. Cites the Microsemi 2022-09-18 rollover FSB. Manual: lock needs 4+ SVs, SYNC LED green within about 15 min |
| #4 | 2023-01-09 | The Bootloader | Receivers have a firmware reference date and work 1024 weeks past it; some accept a new reference date by command |
| #11, #14 | 2023-01/02 | Kets_One | S200 with GT-8031F: 0 satellites. With a GT-8736: GPS "locked" but hardware clock not synced (cf. the owner's #15: it needs time) |
| #13 | 2023-02-02 | antoine74 | iLotus M48M (IL-GPS-0050-B) in an S250: "Receiver Down". M12M IL-GPS-0030-B should work |
| #16 | 2024-05-02 | olive | Advertises a GT-8031F replacement board (eBay) |

## What this adds
- **The replacement receiver in this S350 is most likely a GT-8736**
  (owner's #10: full S300/S350 operation). *Confirm with the owner.* Per
  dj831 (S200 thread #122) the GT-8736 rolls over in 2032.
- On S2xx, "Hardware Clock lock" can take hours after a receiver swap. That
  isn't a fault (owner's #15).
