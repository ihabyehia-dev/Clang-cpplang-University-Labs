# C Lab - Characters and Simple Functions

A C programming lab focused on small functions and a separate test program.

## Exercises
- Check whether a letter is lowercase
- Convert a letter to uppercase
- Return the largest of three integers
- The remaining ticket-price exercise declares a function. Its fare and discount rules are in the course handout.

## Files
The main exercise is `lab3.c` with test driver `lab3main.c`. Additional practice is in `lab3practice.c` and `lab3practicemain.c`.

## Build
```bash
gcc -Wall -Wextra lab3.c lab3main.c -o lab3
./lab3
```

The separate practice files contain exercise declarations and a sample driver.

## Testing
The included driver checks lowercase input. Other useful cases include uppercase letters, digits, and ties between the largest integers.
