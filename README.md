# Islamic Tabular Calendar Astronomical Epoch

Tabular Hijri calendars substitute a repeatable lunar pattern for an observation of the crescent. Epoch and intercalation scheme are separate choices. This variant uses the astronomical epoch convention, Thursday 15 July 622 Julian. Its companion resource differs by exactly one epoch day.

The InfiltratorOS calendar resource `islamic-tbla` implements the rules in the [Islamic Tabular Calendar Astronomical Epoch manual](docs/GUIDE.pdf). The PDF includes the historical convention, calculations, numerical limits, worked examples, vocabulary, public interface, reconstruction procedure and tests.

- [History, cultural use and regional variants](docs/HISTORY.md) · also in the [manual](docs/GUIDE.pdf#page=14) from page 14
- [Source history](SOURCE.md)

## Build and verify

Use a native GNU/Linux C++20 toolchain with Make, Bash and binutils. The public declarations are included. No Common source checkout or third-party development library is required for a normal build or test.

```sh
make -j2
make check
make audit-authorities
make sanitise
```

The portable resource is `build/Islamic Tabular Calendar Astronomical Epoch.so`. Use `make deb` in a clean Git checkout for the portable Debian package or `make native-deb` for profile-guided compilation. The existing release workflow retains its source and Common revision identities.

## Model boundary

No sighting, visibility threshold, local sunset or official announcement is predicted. The word astronomical in the Thursday epoch name does not require a lunar orbit solver. A different choice for the fifteenth or sixteenth leap position changes some intermediate dates.

## Installed files

The portable and native packages install `/System/Libraries/Calendars/Islamic Tabular Calendar Astronomical Epoch.so` and `/System/Resources/Manuals/Calendars/Islamic Tabular Calendar Astronomical Epoch.pdf`. The package identifier remains `calendar-islamic-tbla`.
