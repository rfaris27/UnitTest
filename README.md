# UnitTest

C++ unit testing demo using GoogleTest and GoogleMock in VS Code with CMake.

## Prerequisites

- CMake 3.20+
- C++17 compiler (g++, clang++, or MSVC)
- VS Code with C/C++ and CMake Tools extensions (optional but recommended)

## Project Structure

```
myTest/
├── CMakeLists.txt          # Build config + GoogleTest fetch
├── src/
│   ├── A.hpp               # Class declarations + IDataAccess interface
│   ├── A.cpp               # Method implementations
│   └── main.cpp            # Demo executable
└── tests/
    └── A_tests.cpp          # Unit tests + mock tests
```

## Setup From Scratch

### 1. Create the project layout

```bash
mkdir -p myTest/src myTest/tests
```

### 2. Add CMakeLists.txt

Create `myTest/CMakeLists.txt` with:
- App target from `src/main.cpp` + `src/A.cpp`
- GoogleTest fetched via `FetchContent` (no manual install needed)
- Test target `unit_tests` from `tests/A_tests.cpp` + `src/A.cpp`
- `gtest_discover_tests()` so CTest and VS Code discover tests automatically

### 3. Split code into header + implementation

- `src/A.hpp` — class declarations, interfaces
- `src/A.cpp` — method bodies

Separating the header from implementation lets tests compile the library code without pulling in `main()`.

### 4. Write unit tests

In `tests/A_tests.cpp`, use GoogleTest macros:

```cpp
#include <gtest/gtest.h>
#include "A.hpp"

TEST(TestSuiteName, TestName) {
    EXPECT_EQ(A::f1(1), 2);
}
```

Common assertions:
- `EXPECT_EQ(actual, expected)` — equality
- `EXPECT_DOUBLE_EQ(a, b)` — floating point equality
- `EXPECT_THROW(expr, ExceptionType)` — verify exception is thrown
- `EXPECT_TRUE(expr)` / `EXPECT_FALSE(expr)` — boolean checks

### 5. Add mocks for dependencies (e.g. database calls)

When a method depends on an external system (database, API, file system), mock it so tests stay fast and isolated.

Step A — Define an interface:**
Step B — Implement it in your real class:**
Step C — Use dependency injection (accept the interface, not the concrete class)
Step D — Create a mock in tests

### 6. Configure, build, and run

```bash
cd myTest
cmake -S . -B build
cmake --build build
ctest --test-dir build --output-on-failure
```

### 7. Run from VS Code

1. Install extensions: **C/C++**, **CMake Tools**
2. `Cmd+Shift+P` → `CMake: Select a Kit` → pick your compiler
3. `Cmd+Shift+P` → `CMake: Configure`
4. `Cmd+Shift+P` → `CMake: Build`
5. Open the **Testing** tab (beaker icon) → Run All Tests
6. Click any single test to debug it

