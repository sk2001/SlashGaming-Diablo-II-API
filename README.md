# SlashGaming Diablo II Modding API

This is a modified version of [SlashGaming Diablo II Modding API](https://github.com/mir-diablo-ii-tools/SlashGaming-Diablo-II-API) by Mir Drualga, changed by sk2001 starting on December 26, 2026.

- The dependency on MirD-Common-C is replaced by standard C++ and `sgd2mapi_error.h`.
- It is reduced to what [SGD2FreeRes](https://github.com/sk2001/SlashGaming-Diablo-II-Free-Resolution) uses: the other game functions, variables, and structures are removed, and only the static library `libSGD2MAPI` is built.

## Building

The library is 32-bit only and has no dependencies. It builds with Visual Studio 2022 and CMake 3.24 or later.

```
cmake -S . -B build -A Win32
cmake --build build --config Release
ctest --test-dir build --build-config Release --output-on-failure
```

The tests cover the parts that do not need a running game. They are built only when this library is the top-level project.

See [LICENSE.md](LICENSE.md) for the license.
