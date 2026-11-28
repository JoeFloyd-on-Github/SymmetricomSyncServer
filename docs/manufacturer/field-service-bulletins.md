# Symmetricom / Microsemi / Microchip notices for SyncServer S2xx/S3xx

Status of each document is noted. **None has been read in full yet.** The
details below come second-hand from mailing-list posts that cite them. Get
the originals before treating anything here as confirmed.

| Doc | Date | Subject (as cited) | Status |
|---|---|---|---|
| Microchip Customer Notification **098-50620-110** | 2022-07-28 | "SyncServer S2xx S3xx September 18 2022 internal week number rollover" FSB v1 | Copy at elotek.com returned **404**: https://www.elotek.com/wp-content/uploads/SyncServer-S2xx-S3xx-September-18-2022-internal-week-number-rollover-FSB-v1.pdf |
| Microsemi FSB **098-50620-106 Rev A** / Customer Advisory Notice | 2022-08-01 | Same event, FSB v2. Units built 2007 or later see a date change on 2022-09-18; the cause is the Furuno receiver | Cited on time-nuts 2022-08 (https://febo.com/pipermail/time-nuts_lists.febo.com/2022-August/106307.html) and 2024-05-31 (https://febo.com/pipermail/time-nuts_lists.febo.com/2024-May/109104.html). Original said to be at my.microsemi.com (login required) |
| Microsemi FSB **098-50620-83** | 2016-02-26 | A "version 8" software update adjusting software to roll through the GPS week number rollover | Mailing-list attachment: https://www.febo.com/pipermail/time-nuts/attachments/20160310/79a52f03/attachment.pdf. Not read. Which product it applies to (bus cards?) needs checking |
| Microsemi FSB **098-50620-059** | 2012 | S2xx reboot after 497 days of uptime (Linux 2.4 jiffies) | Cited in search results only. Not applicable to the S350 (kernel 2.6.10) |
| Symmetricom FSB (2020, cited on EEVBlog) | 2020 | The Furuno chip can only be reprogrammed after desoldering; not field-fixable. A later bulletin says to disconnect the antenna permanently and consider an S650 | Second-hand via EEVBlog (see `community/eevblog/`) |
| Microsemi, "GPS Week Rollover Application Note" Rev 2 | 2019? | General WNRO testing with simulators | https://bostick.github.io/assets/pdfs/Microsemi_GPS_Week_Rollover_Application_Note_Rev2.pdf. Not read |

## User manual
- *User Guide SyncServer S300, S350*, Rev A, 2007-08-08, P/N 997-01520-02.
  Copies exist on third-party manual sites. **To do:** get a copy for
  `docs/manufacturer/` if its licence allows; otherwise link it.

## Takeaway so far
Microchip's 2022 notice covers the **Furuno GT-8031** variant (rollover
2022-09-18). This unit uses the **M12M** variant, which hits its own internal
rollover on **2024-08-17** (see `docs/datasheets/m12m-1024-week-rollover.md`).
We have found no vendor notice for the M12M date yet.
