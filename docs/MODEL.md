# Islamic Tabular Calendar Astronomical Epoch · model

[Complete reference](reference/README.md) · [Rebuild and test](reference/REBUILD.md) · [Coverage register](reference/COVERAGE.md)

Tabular Hijri calendars substitute a repeatable lunar pattern for an observation of the crescent. Epoch and intercalation scheme are separate choices. This variant uses the astronomical epoch convention, Thursday 15 July 622 Julian. Its companion resource differs by exactly one epoch day.

Set E=1948439. For year Y use A(Y)=E+354(Y−1)+floor((11Y+3)/30). The extra day belongs to years 2, 5, 7, 10, 13, 16, 18, 21, 24, 26 and 29 within each 30. Odd months have 30 days, even months 29. The last month takes the leap day. Add floor((59(M−1)+1)/2) for month start then D−1. For decoding, remove complete 10631-day cycles using floor division before scanning the remaining years.
