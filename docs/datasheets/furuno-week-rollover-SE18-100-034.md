# Furuno GPS/GNSS receiver week-number rollover (SE18-100-034-02)

- **Primary source (manufacturer):** Furuno, *GPS/GNSS Receiver GPS Week
  Number Rollover, Technical Information*, Document No. SE18-100-034-02,
  revision 2, 2022-03-01 (rev 0 2018-05-31, rev 1 2019-08-21). 9 pages.
  https://www.furuno.com/files/document/GNSS_Receiver_WeekNumberRollover_SE18-100-034-02_en.pdf
  (mirror: https://tomverbeure.github.io/assets/s200/GNSS_Receiver_WeekNumberRollover_SE18-100-034-02_en.pdf)
- Read 2026-11-28 (text extracted from the PDF). Paraphrased; the PDF is
  not mirrored here.

## Mechanism (ch. 2–4)
- Satellites broadcast a 10-bit week (0–1023). Each Furuno receiver maps it
  into a fixed **1024-week conversion window** that starts "shortly before
  the launch date" of that receiver model.
- Furuno calls the end of the window the **internal rollover**. After it,
  a receiver that is power-cycled **without backup date data or a preset
  command** can output a date shifted by a multiple of 1024 weeks.
- A receiver that **runs continuously, or has backup date/time, keeps
  outputting the correct date** after the internal rollover (ch. 6, last
  paragraph).

## Rows relevant to this project (ch. 5 table)
| Models | Internal rollover | GPS week | Output date after rollover (= window start) |
|---|---|---|---|
| GT-80 / GO-80 / **GT-8031**, **GT-8036** / GT-8037 | **2022-09-18** | 2228 | **2003-02-02** |
| GT-86 / GT-87 / **GT-8736** / GT-8777 (and GN/GV-86/87 families, GF-870x) | **2032-08-15** | 2745 | **2012-12-30** |
| GT-88 / GF-880x (Heol's newer replacement base) | 2037-10-11 | 3014 | 2018-02-25 |
| GH-81 / GH-82 | 2024-03-24 | 2307 | 2004-08-08 |

Arithmetic checked: 2003-02-02 + 7168 days = 2022-09-18 (week 2228), and
2012-12-30 + 7168 days = 2032-08-15 (week 2745). (A search-engine snippet
rendered the GT-8031 entry as "22:28". That's the week number 2228, not a
time of day.)

## Date-setting (ch. 6): "adjustment of internal rollover"
Entering a date re-centres the window to ±512 weeks around it.
| Models | Command | Valid up to |
|---|---|---|
| GT-80 / **GT-8031** / GO-80 | NMEA **ZDA** | 2079 |
| **GT-8036** / GT-8037 / GT-8536 | Motorola **`@@Gb`** | 2079 |
| GT-86 / GT-87 / GT-8736 / GT-8777 | Furuno **TIME** | 2099 |
| **GT-8736 (M12 mode)** | Motorola **`@@Gb`** | 2099 |
| GT-8777 (PFEC) | ZDA | 2099 |

Models not listed in ch. 6 can't have their internal rollover moved by
command.

## Implications for this S350
1. **Original GT-8036 (GT-8031 inside):** Furuno confirms the 2022-09-18
   internal rollover, and that the **Motorola-side `@@Gb` command fixes the
   date** (to 2079). The S350's HC12 never sends `@@Gb`, and the GT-8031
   holds the date in RAM (dj831), so after any power cycle since
   2022-09-18 the date is wrong or invalid. This is why the unit failed and
   why the community fixes (HCS12 patch, `@@Gb` interposer) work.
2. **Installed GT-8736:** its window runs **2012-12-30 → 2032-08-15**. It
   will keep giving correct dates until then. After 2032-08-15 it will fail
   the same way, **at the first power cycle or restart without retained
   date**. It also accepts `@@Gb` (to 2099), so the same fixes (HC12 patch
   or interposer) would extend it.
3. **The bench test can use `@@Gb` on the original board.** Furuno
   documents it for the GT-8036, so `scripts/m12_bench.py sethint` should
   work. The time-nuts note says to send it *after* the init messages.
