# Islamic Tabular Calendar Astronomical Epoch — history and practice

[Reference manual](GUIDE.pdf) · [Calculation model](MODEL.md) · [Validation](VALIDATION.md)

- [The Thursday epoch](#article-28)
- [The Friday epoch](#article-11)
- [Calculating a lunar month](#article-15)
- [Umm al-Qura in Saudi Arabia](#article-27)
- [Annotated sources](#annotated-sources)

<a id="article-28"></a>

## The Thursday epoch

> The word astronomical has two meanings in calendar software. Here it identifies the origin of an arithmetic count. An astronomer can generate every date in this scheme with integer division, without calculating the position of the Moon. [(1)](https://webspace.science.uu.nl/~gent0113/islam/islam_tabcal_variants.htm)

| Date or term | Context |
|---|---|
| 622 CE | Thursday 15 July in Julian reckoning is the starting coordinate used here. The neighbouring Friday epoch starts on 16 July. Both refer the year count to the Hijra. [(1)](https://webspace.science.uu.nl/~gent0113/islam/islam_tabcal_variants.htm) [(2)](https://www.iranicaonline.org/articles/calendars/calendars-ii-in-the-islamic-period/) |
| Early tables | Scholars using the Hijri era constructed a mean lunar year useful for converting dates and laying out astronomical tables. The epoch and the selection of long years could be specified separately. [(1)](https://webspace.science.uu.nl/~gent0113/islam/islam_tabcal_variants.htm) |
| Medieval transmission | Astronomical texts in different languages circulated with tables and worked examples. The sequence used by al-Battani is also known through Latin tabular traditions. [(1)](https://webspace.science.uu.nl/~gent0113/islam/islam_tabcal_variants.htm) |
| 609 AH | A perpetual calendar on a now lost astrolabe made by Muhammad ibn Fattuh al-Jama’iri of Seville is reported with a distinctive arrangement of long years. Instruments could carry their own calendrical assumptions. [(1)](https://webspace.science.uu.nl/~gent0113/islam/islam_tabcal_variants.htm) |

### Two conventions buried in one setting

A sunset boundary and a civil midnight divide the day differently. A traditional religious day begins on the preceding evening. A conversion table must choose a civil date on which to print its label. The Thursday and Friday choices cannot be resolved by asking which weekday the migration “really” began on. Both are retrospective reference choices. Changing the epoch shifts the entire tabular sequence. Changing where a day begins changes only which instants near the boundary belong to it. [(1)](https://webspace.science.uu.nl/~gent0113/islam/islam_tabcal_variants.htm) [(3)](https://eclipse.gsfc.nasa.gov/SEhelp/calendars.html)

### A family of arithmetic calendars

| Date or term | Context |
|---|---|
| Scheme I | Long year 15 replaces year 16 in the middle of the cycle. Van Gent associates this pattern with Kushyar ibn Labban and Ulugh Beg among others. [(1)](https://webspace.science.uu.nl/~gent0113/islam/islam_tabcal_variants.htm) |
| Scheme II | This resource uses years 2, 5, 7, 10, 13, 16, 18, 21, 24, 26 and 29. The civil companion uses the same pattern with a different epoch. [(1)](https://webspace.science.uu.nl/~gent0113/islam/islam_tabcal_variants.htm) |
| Scheme III | The Fatimid tradition places extra days in years including 8, 19 and 27 instead of 7, 18 and 26. Such a table cannot be reduced to the others by shifting a single day throughout. [(1)](https://webspace.science.uu.nl/~gent0113/islam/islam_tabcal_variants.htm) |

### What an editor can learn from two entries

Take two entries, the first on 1 Muharram 16 and the second on 1 Muharram 17. With a shared epoch, scheme I reaches the first of these a day later than scheme II, because it has already inserted its extra day. At the second entry the schemes agree again. A scribal date with a weekday near this boundary is more informative than one in a year where both schemes coincide. [(1)](https://webspace.science.uu.nl/~gent0113/islam/islam_tabcal_variants.htm)

### Reading a translated almanac

Transcribe the original month, year and weekday alongside the converted date. Establish whether the compared source uses Julian or Gregorian equivalents and whether it starts its table with day zero or one. In the implementation, day number 1948439 carries the label 1 Muharram 1. The Friday version assigns that label to 1948440. The numbers distinguish the conventions exactly, even in regions for which no record of crescent observation survives.

<a id="article-11"></a>

## The Friday epoch

Related system · [Calendar-Islamic-Civil](https://github.com/Infiltrator-Projects/Calendar-Islamic-Civil/blob/main/docs/GUIDE.pdf)

> The same heading, “1 Muharram”, can introduce a legal document, an astronomer’s table or a diary entry. The civil arithmetic calendar gives a reproducible answer for conversion. To identify the day intended by a witness, first establish how that community opened its month. [(2)](https://www.iranicaonline.org/articles/calendars/calendars-ii-in-the-islamic-period/) [(1)](https://webspace.science.uu.nl/~gent0113/islam/islam_tabcal_variants.htm)

| Date or term | Context |
|---|---|
| 622 CE | The migration from Mecca to Medina supplied the event after which the Hijri era was named. The count starts at Muharram of its year, earlier than the journey itself. [(2)](https://www.iranicaonline.org/articles/calendars/calendars-ii-in-the-islamic-period/) [(4)](https://ummulqura.org.sa/en/about-calendar) |
| Caliphate of Umar | Tradition associates the adoption of a common era with the practical difficulty of identifying the year of dated correspondence. The epoch was assigned retrospectively. [(2)](https://www.iranicaonline.org/articles/calendars/calendars-ii-in-the-islamic-period/) |
| Eighth century | Astronomers developed arithmetic schemes for predicting and correlating dates. Regular month lengths and a small table of long years made calculations possible away from an observing site. [(1)](https://webspace.science.uu.nl/~gent0113/islam/islam_tabcal_variants.htm) |
| Medieval tables | The leap sequence used here is associated with al-Khwarizmi and al-Battani and passed into the Toledan and Alfonsine tables. Other astronomical traditions put some of the long years elsewhere. [(1)](https://webspace.science.uu.nl/~gent0113/islam/islam_tabcal_variants.htm) |
| Modern use | Printed tables and calendar libraries preserve several combinations of leap pattern and epoch. A user interface labelled “Hijri” can conceal either choice. [(1)](https://webspace.science.uu.nl/~gent0113/islam/islam_tabcal_variants.htm) [(5)](https://aa.usno.navy.mil/data/islamic_observances) |

### Why the months travel through the seasons

The calendar keeps twelve lunar months. Eleven extra days in thirty years improve the average agreement with the Moon, without adding a seasonal month. The cycle contains 10,631 days, giving a mean year of 354 days and eight hours forty-eight minutes. Thus Ramadan advances through the solar seasons over roughly a generation. The daylight fast can have quite different durations for families in different latitudes. [(3)](https://eclipse.gsfc.nasa.gov/SEhelp/calendars.html) [(6)](https://islamic-relief.org/news/welcoming-ramadan-sighting-the-crescent-moon/)

### Reading the sequence of observances

| Date or term | Context |
|---|---|
| Muharram | The first month supplies the era boundary. A New Year date identifies a position in the annual count, independently of the month of the original migration. [(2)](https://www.iranicaonline.org/articles/calendars/calendars-ii-in-the-islamic-period/) |
| Ramadan and Shawwal | The ninth month is the fast. The first of the tenth is Eid al-Fitr. A decision on whether Ramadan has a thirtieth day directly determines the civil date of the celebration. [(6)](https://islamic-relief.org/news/welcoming-ramadan-sighting-the-crescent-moon/) [(7)](https://majlisraja-raja.gov.my/en/sighting-of-the-new-moon1) |
| Dhu al-Hijjah | The pilgrimage month closes the sequence. In the tabular scheme its extra day distinguishes a 355-day year from an ordinary one. The pilgrimage dates themselves follow the relevant authorities. [(1)](https://webspace.science.uu.nl/~gent0113/islam/islam_tabcal_variants.htm) [(4)](https://ummulqura.org.sa/en/about-calendar) |

### A regional comparison

Malaysia’s Conference of Rulers describes a national procedure involving both observation and computation. The Saudi almanac uses calculations centred on Mecca. A North American calendar may print a forecast and then announce local observance. These distinctions concern authority and purpose as well as longitude. A date on a ticket can be a useful forecast without recording what was observed at sunset. [(7)](https://majlisraja-raja.gov.my/en/sighting-of-the-new-moon1) [(4)](https://ummulqura.org.sa/en/about-calendar) [(5)](https://aa.usno.navy.mil/data/islamic_observances)

### How to diagnose a one-day discrepancy

For year 1 begin with Friday 16 July 622 Julian. Twelve alternating months sum to 354 days. The first of year 2 therefore occurs 354 days later. Year 2 has an extra day, so the first of year 3 is 709 days from the epoch. Compare these three boundaries with another table. A constant displacement suggests an epoch choice. A difference that appears and then disappears calls for a comparison of the leap sequence. Preserve the original local form when an actual sighting or announcement is the evidence. [(1)](https://webspace.science.uu.nl/~gent0113/islam/islam_tabcal_variants.htm)

<a id="article-15"></a>

## Calculating a lunar month

Related system · [Calendar-Islamic](https://github.com/Infiltrator-Projects/Calendar-Islamic/blob/main/docs/GUIDE.pdf)

> At the instant of conjunction the Moon is in almost the same direction as the Sun in ecliptic longitude. A person looking for the new crescent at evening is asking a different question. The distinction explains how two careful calendars can open a month on different dates. [(8)](https://hmnao.ukho.gov.uk/pdfs/Astronomical%20Information%20Sheet%20No.6%20-%20Crescent%20Moon%20Visibility.pdf#page=1) [(3)](https://eclipse.gsfc.nasa.gov/SEhelp/calendars.html)

| Date or term | Context |
|---|---|
| Early Islamic practice | The crescent supplied a public sign of a new month. The era subsequently took its count from the year of the migration to Medina. [(2)](https://www.iranicaonline.org/articles/calendars/calendars-ii-in-the-islamic-period/) [(6)](https://islamic-relief.org/news/welcoming-ramadan-sighting-the-crescent-moon/) |
| Medieval astronomy | A mean month served the compilers of arithmetic tables. Predicting a particular conjunction or estimating the visibility of a crescent requires additional astronomical information. [(1)](https://webspace.science.uu.nl/~gent0113/islam/islam_tabcal_variants.htm) [(8)](https://hmnao.ukho.gov.uk/pdfs/Astronomical%20Information%20Sheet%20No.6%20-%20Crescent%20Moon%20Visibility.pdf#page=1) |
| Twentieth century | National institutions combined observations and calculation in different ways. In 1972 Malaysia’s Conference of Rulers agreed on nationwide determination of several major observances. [(7)](https://majlisraja-raja.gov.my/en/sighting-of-the-new-moon1) |
| Modern forecasts | The British nautical almanac office publishes regional visibility information. The maps for Ramadan and Eid in 2018 illustrate how the predicted opportunity changes from one evening to the next. [(9)](https://www.gov.uk/government/news/crescent-moon-visibility-for-ramadan-and-eid-al-fitr-2018) |
| This edition | The computational resource takes the first UTC midnight after a calculated conjunction. Its numbered lunation zero opens Shawwal 1420. That anchor identifies this particular sequence. |

### What an observer needs

Elapsed hours since conjunction alone do not describe the sky. At sunset, the angular separation of Sun and Moon, altitude of the crescent, horizon and atmospheric transparency affect visibility. A Moon that sets shortly after the Sun may be too low in bright twilight. Optical aid and unaided sight can give different reports from the same place. [(8)](https://hmnao.ukho.gov.uk/pdfs/Astronomical%20Information%20Sheet%20No.6%20-%20Crescent%20Moon%20Visibility.pdf#page=1)

### What each regional result means

| Date or term | Context |
|---|---|
| A visibility map | An area classified as favourable describes a possibility under stated observing conditions. It cannot tell us that a particular observer saw a crescent. [(9)](https://www.gov.uk/government/news/crescent-moon-visibility-for-ramadan-and-eid-al-fitr-2018) [(8)](https://hmnao.ukho.gov.uk/pdfs/Astronomical%20Information%20Sheet%20No.6%20-%20Crescent%20Moon%20Visibility.pdf#page=1) |
| A Malaysian announcement | Observers and specialists participate in a process whose result applies across a jurisdiction. Reproducing one local sunset does not reproduce the institutional decision. [(7)](https://majlisraja-raja.gov.my/en/sighting-of-the-new-moon1) |
| A Saudi almanac | A calculation for Mecca uses a designated site. It can be printed in advance and compared against a later announcement relating to a particular observance. [(10)](https://webspace.science.uu.nl/~gent0113/islam/ummalqura_rules.htm) [(11)](https://webspace.science.uu.nl/~gent0113/islam/ummalqura_adjust.htm) |
| A UTC projection | Every reader obtains the same numbered day for the calculated conjunction under this model. The result does not change with the horizon visible from a reader’s home. |

### A one-minute experiment

Suppose a computed conjunction falls at 23:59 UTC on 4 April. The opening midnight is 5 April. Move the conjunction two minutes later, to 00:01 UTC on 5 April. The next midnight is now 6 April. A small change in an astronomical estimate has become a whole day in the printed result. This example illustrates sensitivity at the cutoff, without claiming an actual observation on either evening.

### The social life of a forecast

A printed date can help a school plan leave and a family arrange travel. Confirmation of the end of the fast can still come on the preceding evening. A historical account should therefore distinguish a timetable printed before Ramadan from a local account of the congregation gathering for Eid. Keep the source, place, observation method and time of announcement alongside the event. [(6)](https://islamic-relief.org/news/welcoming-ramadan-sighting-the-crescent-moon/) [(7)](https://majlisraja-raja.gov.my/en/sighting-of-the-new-moon1)

<a id="article-27"></a>

## Umm al-Qura in Saudi Arabia

Related system · [Calendar-Islamic-Umalqura](https://github.com/Infiltrator-Projects/Calendar-Islamic-Umalqura/blob/main/docs/GUIDE.pdf)

> An almanac is both a method and an issued record. Recomputing an old Saudi date with the current rule can erase the history of the rule itself. A dated table is especially valuable when the method changed between editions. [(10)](https://webspace.science.uu.nl/~gent0113/islam/ummalqura_rules.htm) [(4)](https://ummulqura.org.sa/en/about-calendar)

| Date or term | Context |
|---|---|
| Before 1392 AH | The reconstruction of the early criteria is uncertain. Some proposed altitude rules fail to reproduce the surviving tables. Preserve that uncertainty when citing a historical month. [(10)](https://webspace.science.uu.nl/~gent0113/islam/ummalqura_rules.htm) |
| 1392–1419 AH | Van Gent’s reconstruction describes a cutoff equivalent to 00:00 UTC. Under it the assigned opening sunset could precede conjunction. [(10)](https://webspace.science.uu.nl/~gent0113/islam/ummalqura_rules.htm) |
| 1420–1422 AH | The test turned to moonset after sunset at Mecca on the 29th. The relative times of setting alone did not guarantee that conjunction had already occurred. [(10)](https://webspace.science.uu.nl/~gent0113/islam/ummalqura_rules.htm) |
| From 1423 AH | The calculation additionally requires conjunction before sunset. A positive interval between sunset and moonset is still required. The official account identifies the Kaaba as the geographic reference. [(10)](https://webspace.science.uu.nl/~gent0113/islam/ummalqura_rules.htm) [(4)](https://ummulqura.org.sa/en/about-calendar) |

### Why a second test matters

The Moon can have appreciable ecliptic latitude. Its path across the local horizon need not behave as a simple reading of its longitude relative to the Sun would suggest. The two conditions therefore supply different information. Even a successful result under both conditions is weaker evidence than a report that someone saw the young crescent. [(10)](https://webspace.science.uu.nl/~gent0113/islam/ummalqura_rules.htm) [(8)](https://hmnao.ukho.gov.uk/pdfs/Astronomical%20Information%20Sheet%20No.6%20-%20Crescent%20Moon%20Visibility.pdf#page=1)

The published calendar serves administration and scheduling. For the fast or pilgrimage, distinguish the printed date from the observance as announced by the competent authorities. Record any subsequent adjustment with its date and scope. [(11)](https://webspace.science.uu.nl/~gent0113/islam/ummalqura_adjust.htm) [(4)](https://ummulqura.org.sa/en/about-calendar)

### A table with an editorial history

The local almanac contains twelve rows per year from 1300 through 1600 AH. It binds each opening day to a month and year. Some rows represent extensions outside the span of independently compared published material. Inclusion in this file is a claim about this edition’s arithmetic, not proof that every row appeared in a contemporary Saudi publication.

| Date or term | Context |
|---|---|
| 1342 AH, month 12 | The stored opening is day number 2423971. The next row begins 28 days later. A repair that forces every row to 29 or 30 days changes one or more assigned dates. |
| 1345 AH, month 5 | The row beginning at 2424826 has length 31. Interpret this as a feature of the stored sequence, not evidence for a 31-day astronomical lunation. |
| 1600 AH | The final month ends immediately before the exclusive boundary 2515427. Extending it by extrapolation changes the range of this edition. |

### Comparing two published dates

Compare the two month starts first, then the following starts. If both openings agree but the next ones differ, the disagreement is in the current month’s length. If a discrepancy persists across several rows it may reflect a different edition. The project’s reference-policy and comparison records document successive investigations. Their test fixtures and historical conclusions must be read with the revision that produced them.

### Following a pilgrimage record

For a traveller carrying a Saudi itinerary, a hometown calendar and a diary, the date of a planned flight, the local start of a month and an announced rite may come from three different authorities. Preserve them together. A uniform correction to all three can destroy evidence about the actual sequence. The Utrecht adjustment study identifies why the distinction matters. [(11)](https://webspace.science.uu.nl/~gent0113/islam/ummalqura_adjust.htm) [(7)](https://majlisraja-raja.gov.my/en/sighting-of-the-new-moon1)

## Annotated sources

1. [Robert van Gent, Utrecht University · Variants of the tabular Islamic calendar](https://webspace.science.uu.nl/~gent0113/islam/islam_tabcal_variants.htm) — Epochs, intercalation schemes and their use in manuscripts and instruments.
2. [Encyclopaedia Iranica · Calendars in the Islamic period](https://www.iranicaonline.org/articles/calendars/calendars-ii-in-the-islamic-period/) — Administrative origins, lunar reckoning and regional solar calendars.
3. [L. E. Doggett · Calendars and Their History, NASA Eclipse Web Site](https://eclipse.gsfc.nasa.gov/SEhelp/calendars.html) — The Islamic lunar year alongside other civil and religious calendars.
4. [Umm al-Qura calendar · About the calendar](https://ummulqura.org.sa/en/about-calendar) — The official explanation of the Saudi reckoning and its reference site.
5. [US Naval Observatory · Selected Islamic observances](https://aa.usno.navy.mil/data/islamic_observances) — Calculated dates and the qualifications attached to them.
6. [Islamic Relief · Welcoming Ramadan, 2025](https://islamic-relief.org/news/welcoming-ramadan-sighting-the-crescent-moon/) — An account from a practising community of the importance of the first crescent.
7. [Conference of Rulers, Malaysia · Sighting of the new moon](https://majlisraja-raja.gov.my/en/sighting-of-the-new-moon1) — The roles of observation, calculation and national announcements.
8. [HM Nautical Almanac Office · Astronomical Information Sheet 6](https://hmnao.ukho.gov.uk/pdfs/Astronomical%20Information%20Sheet%20No.6%20-%20Crescent%20Moon%20Visibility.pdf#page=1) — The visibility of a young crescent and the limits of prediction.
9. [HM Nautical Almanac Office · Ramadan and Eid al-Fitr, 2018](https://www.gov.uk/government/news/crescent-moon-visibility-for-ramadan-and-eid-al-fitr-2018) — A dated set of crescent visibility predictions.
10. [Robert van Gent, Utrecht University · Astronomical rules governing Umm al-Qura](https://webspace.science.uu.nl/~gent0113/islam/ummalqura_rules.htm) — Reconstructed criteria, chronology of changes and early uncertainties.
11. [Robert van Gent, Utrecht University · Adjustments to Umm al-Qura](https://webspace.science.uu.nl/~gent0113/islam/ummalqura_adjust.htm) — How announced observances can affect the interpretation of tables.
