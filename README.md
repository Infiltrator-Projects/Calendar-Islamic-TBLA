# Islamic Tabular Calendar Astronomical Epoch

Tabular Hijri calendars substitute a repeatable lunar pattern for an observation of the crescent. Epoch and intercalation scheme are separate choices. This variant uses the astronomical epoch convention, Thursday 15 July 622 Julian. Its companion resource differs by exactly one epoch day.

The InfiltratorOS calendar resource `islamic-tbla` implements the [Islamic Tabular Calendar Astronomical Epoch reference](docs/reference/README.md). The reference covers the selected historical convention, calculations, numerical limits, worked examples, vocabulary, public interface and sources.

- [Offline reconstruction and independent testing](docs/reference/REBUILD.md)
- [Feature and evidence register](docs/reference/COVERAGE.md)
- [Illustrated reading guide](docs/GUIDE.pdf)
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
