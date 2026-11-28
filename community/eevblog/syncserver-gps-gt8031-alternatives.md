# EEVBlog: "SyncServer GPS (GT-8031) alternatives?"

- URL: https://www.eevblog.com/forum/metrology/syncserver-gps-(gt-8031)-alternatives/
  (topic 369281, one page, 5 posts, 2023-03-17 to 2023-03-19). Read
  2026-11-28.
- Summary only; read the thread for the posts themselves.

## Claims
- The opening poster (N1ZYY) has an **S350 with a Furuno GT-8031H on a
  Pentar SA101 adaptor**. It has had no GPS time since the 2022-09-18
  rollover, per a linked Furuno PDF.
- Furuno says the module can be given the date with an NMEA **ZDA** command
  (good to 2079). On this board, however, an extra IC presents the module as
  a **Motorola/Oncore binary** device, which blocks that route. This agrees
  with Synergy's description of the Pentar adaptor as an emulation board.
- He quotes a 2020 Symmetricom FSB: the Furuno chip can only be
  reprogrammed after desoldering, not in the field. A later bulletin says to
  disconnect the antenna permanently and consider an S650.
- GT-8736 is reported (unsourced) as a "drop-in" that isn't fully working,
  and it is discontinued.
- He notes the ntpd OnCore driver docs don't match the device's
  `127.127.45.0` refclock. This matches our finding that type 45 is the
  Symmetricom timing-engine driver, not ntpd's Oncore driver.
- No working replacement is reported in the thread.

## Relevance to our unit
This is the **Furuno variant**, which rolled over on 2022-09-18. Our unit
uses the **M12M variant**, which rolls over on 2024-08-17. The mechanism is
the same: an internal receiver epoch, with the S350 HC12 not sending a date
hint.

## To do
- Search EEVBlog for further S350 / M12M threads (post-2024-08-17 failures),
  and for the "CF card images posted on EEVBlog" mentioned on time-nuts
  (2024-06).

## Update 2026-11-28
The owner confirmed that this unit's original receiver is a **Furuno GT**
board, so it *is* the variant discussed in this thread (rollover
2022-09-18). The "Relevance" section above, written when we assumed an
M12M, is superseded. See `analysis/root-cause-hypotheses.md`.

Related threads found (not yet read):
- "Symmetricom S200 Teardown/upgrade to S250" (many pages), e.g.
  https://www.eevblog.com/forum/metrology/symmetricom-s200-teardownupgrade-to-s250/50/.
  Per search snippets: SyncServers used the Motorola M12+T (mostly older)
  and the Furuno GT-8031 (mostly newer "R" versions); one poster proposed
  intercepting the GT-8031's NMEA ZDA output to the MSP430 and adding the
  rollover offset.
- "[FS: US] the end solution for using Motorola M12 GPS, Furuno GT-8736D".
- The owner's own posts on decoding the Motorola date and time via the
  board's vias: links to be added.
