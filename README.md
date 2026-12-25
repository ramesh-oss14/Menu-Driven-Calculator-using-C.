# Menu-Driven Calculator using C

A simple menu-driven calculator written in C. The user picks an operation from a menu, enters two numbers, and sees the result. The menu repeats until the user chooses Exit.

This is Topic 1 of the Problem Solving Using C mini project (26GE005).

## Features

- Addition, subtraction, multiplication, division and modulus
- Menu selection using a `switch` statement
- Menu repeats using a `do-while` loop
- Division by zero and modulus by zero are reported as errors
- Invalid menu choices and non-numeric input are handled

## Concepts Used

- Operators: `+`, `-`, `*`, `/`, `%`
- Decision making: `switch`, `if-else`
- Loops: `do-while`
- Type conversion: `(int)` cast for modulus

## Requirements

- Any ANSI C compiler, such as GCC (MinGW on Windows), Code::Blocks, or VS Code with a C extension

## How to Compile and Run

```bash
gcc menu_driven_calculator.c -o calc
./calc
```

On Windows:

```bash
gcc menu_driven_calculator.c -o calc.exe
calc.exe
```

## Sample Output

```
===== MENU-DRIVEN CALCULATOR =====
1. Addition
2. Subtraction
3. Multiplication
4. Division
5. Modulus (integers only)
6. Exit
Enter your choice: 4
Enter first number : 10
Enter second number: 4
Result: 10.00 / 4.00 = 2.50
```

## Limitations

- Works on two numbers at a time
- Modulus works only on integers (decimal parts are dropped)
- No memory of previous results

## Author

Mani Prabha P (Register no. 7376261CS278)
