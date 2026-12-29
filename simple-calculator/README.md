# Simple Calculator

## Compilation
gcc -Wall -Werror -Wextra -pedantic -std=gnu89 calculator.c -o calculator

## Run
./calculator

## Supported Operations
- Addition
- Subtraction
- Multiplication
- Division

## Numeric Behavior
Integer arithmetic.
The calculator uses double values for all arithmetic operations.
This allows both integer and decimal inputs.
Results are displayed using %g to avoid unnecessary trailing zeros.
Division by zero is handled by displaying an error message.

## Known Limitations
The program currently supports basic menu interaction and quitting.
