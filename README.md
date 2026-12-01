# Advent of Code 2026

Solutions and experiments for [Advent of Code 2026](https://adventofcode.com/2026), written in C++, to see if I can still code by hand and learn something new.

## Requirements

- CMake 3.20 or newer
- A C++17 compiler
- GoogleTest

## Build

From the repository root:

```sh
cmake -S . -B build
cmake --build build
```

## Run

Run the Day n solution from the repository root so it can find its input file:

```sh
./build/day_n_app
```

## Tests

Run the test suite with CTest:

```sh
ctest --test-dir build --output-on-failure
```

## Repository layout

- `src/` — solution implementations and executable entry points
- `include/` — public headers
- `tests/` — GoogleTest unit tests
- `inputs/` — puzzle input files
