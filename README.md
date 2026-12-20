# CodeAlpha C Task 1: Calculator

A small, interactive C calculator for addition, subtraction, multiplication,
and division. A `switch` statement chooses the operation, and division by zero
is rejected.

## Build and run

From this repository folder, compile with GCC or Clang:

```powershell
New-Item -ItemType Directory -Force build
gcc -std=c11 -Wall -Wextra -Wpedantic calculator.c -o build\calculator.exe
.\build\calculator.exe
```

The shared `common\input.h` helper checks numeric input and handles overly
long input lines.
