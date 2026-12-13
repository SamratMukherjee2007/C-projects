# Menu-Driven Calculator 🧮

A console calculator written in C that supports six arithmetic
operations through a simple menu, with input validation and
error handling.

## Features
- Addition, subtraction, multiplication, division
- Remainder (modulus) and power
- Division by zero and remainder by zero are caught
- Invalid menu choices and non-numeric input are handled without crashing
- Runs in a loop until the user chooses to exit

## Concepts used
Functions, `switch`, `do-while` loops, `scanf` return values,
input buffer clearing, `math.h` (`pow`)

## Build & Run
```bash
make
./calculator
```

On Windows (MinGW):
```bash
gcc -o calculator src/main.c -lm
calculator.exe
```

## Sample output
```
Welcome to the calculator
---------------------
Please select an operation

1. Addition
2. Subtraction
3. Multiplication
4. Division
5. Remainder
6. Power
7. Exit

Enter operation: 4
Enter first number: 10
Enter second number: 0
ERROR! Division by zero is not allowed!
```

## Limitations
- Remainder works on integers only (decimals are truncated)
- Results are displayed with 2 decimal places

## Possible improvements
- [ ] Square root, factorial, absolute value
- [ ] Calculation history
- [ ] Parse full expressions like `3 + 4 * 2`
- [ ] Memory (M+, M-, MR) function

## Author
Samrat Mukherjee
