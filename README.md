# mathlib

A simple C++ math library

## Usage

This project uses `g++` as a compiler and C++23 language standart. There is a main `Makefile` file located at the root of the project which contains build instructions. Make is required to be installed on the system in order to build and test the labrary.

#### Build library
```bash
make all
```

The built library files will be located in `build/`

#### Run tests
```bash
make tests
```

This will build the library and run the tests in `tests/`
