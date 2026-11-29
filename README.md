# CSE233 - Assignment 2

**Student:** Bichoy Naguib

This repository contains the C programs and Makefile for the CSE233 Assignment 2.

## Contents

- `process_creation.c` — demonstrates process creation with `fork()`.
- `file1.c` and `file2.c` — demonstrates compiling and linking multiple C source files.
- `simple_program.c` — a simple C program and an example for checking shared-library dependencies with `ldd`.
- `Makefile` — builds all three executable programs and provides a clean target.
- `answers.txt` — written explanations for the assignment.
- `screenshots/` — folder for terminal screenshots showing the commands and results.

## Requirements

On Ubuntu or another Debian-based Linux distribution, install GCC and Make:

```bash
sudo apt update
sudo apt install build-essential make
```

## Build

From the repository directory, run:

```bash
make
```

This creates `output_program`, `simple_program`, and `process_creation`.

## Run the programs

```bash
./output_program
./simple_program
./process_creation
```

Check the shared libraries used by the simple program:

```bash
ldd simple_program
```

Remove generated executables:

```bash
make clean
```

## Notes

- The output order from `process_creation` may vary because the parent and child processes run independently.
- If you edit a source file, rebuild the relevant target with `make` before running it.
- This assignment is intended to be built and run in a Linux environment.

## License

This project is licensed under the MIT License. See [LICENSE](LICENSE).
