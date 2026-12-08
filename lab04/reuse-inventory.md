# Reuse inventory · Team HEHE

Repository licence (Lab-03): MIT

## Make-or-reuse table
| Need | Options considered | Decision | Reason | Licence | Version | Last release |
|------|--------------------|----------|--------|---------|---------|--------------|
| Unit testing | GoogleTest, Catch2, own asserts | Reuse GoogleTest | Required by the course; integrates with CTest and CI; already used for our existing tests | BSD-3-Clause | v1.15.2 | <date from GitHub releases> |
| File storage (CSV) | rapidcsv, fast-cpp-csv-parser, own parser | Reuse rapidcsv | Header-only, reads columns by name, handles quoting; our storage is CSV. Our own `src/event_csv.cpp` stays for now and may be replaced later | BSD-3-Clause | v8.84 | <date from GitHub releases> |
| Date and time (24 h rule) | `std::chrono`, date library, own code | Reuse `std::chrono` (C++20) | Part of the standard library, no new dependency | Compiler's standard library | C++20 | n/a |
| CLI input handling | CLI11, cxxopts, own menu with `std::cin` | Build | The front end is a simple text menu, not command-line flags | ours (MIT) | - | - |
| Registration rules | none fits our rules | Build | Unique to Club Hub, graded, must be tested | ours (MIT) | - | - |
| Reminders | OS scheduler, e-mail library, own code | Defer | Needs a notification channel; first version prints reminders when the CLI starts | ours (MIT) | - | - |
| Monthly report | `std::format`, fmt, own code | Build | Small report, standard library is enough | ours (MIT) | - | - |
| Logging | spdlog, own `std::clog` wrapper | Defer | Our `ConsoleOutput` class is enough until Sprint 2; reconsider if logging grows | ours (MIT) | - | - |

## Licence check
- GoogleTest and rapidcsv are both BSD-3-Clause. This permissive licence is compatible with our MIT repository: we keep their copyright notices, and FetchContent downloads them at configure time, so their source is not copied into our repository.
- A GPL library would not be compatible: if we linked and distributed it, the combined work would have to be released under the GPL, which conflicts with our MIT licence unless the whole project were relicensed.

## Verification
Clean build with `cmake -S . -B build -G "MinGW Makefiles"`, `cmake --build build`, then `ctest --test-dir build --output-on-failure`:

```
<paste your full ctest output here, tests 1 to 10>
...
10/10 Test #10: CsvSmokeTest.ReadsEventTitlesAndCapacities ...............   Passed    0.02 sec

100% tests passed, 0 tests failed out of 10
```

Compiler: g++.exe (Rev8, Built by MSYS2 project) 15.2.0 · CMake: 4.4.4