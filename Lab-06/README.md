# C Lab - Recursion and Input Validation

Practice writing and testing C functions, with a separate main program.

## Main exercises
- Calculate integer powers
- Calculate Fibonacci values
- The range-input exercise provides a function declaration for a later exercise.

## Files
`lab4.c` and `lab4main.c` contain the main assignment; `lab4practice.c` and `lab4practicemain.c` contain additional practice.

## Build
```bash
gcc -Wall -Wextra lab4.c lab4main.c -o lab4
./lab4
```

The driver exercises `power` and `fibonacci` with nonnegative inputs whose results fit in a C `int`. The separate practice pair contains starter declarations.

## Example checks
Compare `power(2, 3)` with 8, and `fibonacci(5)` with 5. Also test recursion base cases and invalid input.
