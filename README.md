# SPC practicals

C programs for my SPC lab, one experiment per file, each starting with a comment that
states its aim.

| # | File | Experiment |
| --- | --- | --- |
| 1 | [Practical1.c](Practical1.c) | First C program: Hello, World! |
| 2 | [Practical2.c](Practical2.c) | Print "Hello, C!" and use comments |
| 3 | [Practical3.c](Practical3.c) | Macros and preprocessor directives |
| 4 | [Practical4.c](Practical4.c) | Read name, age and marks in three subjects; print them formatted |
| 5 | [Practical5.c](Practical5.c) | Variables of different types, constants, naming and scope |
| 6 | [Practical6.c](Practical6.c) | Data types, type modifiers and `sizeof()` |
| 7 | [Practical7.c](Practical7.c) | Arithmetic, relational, logical, assignment, increment/decrement and bitwise operators |
| 8 | [Practical8.c](Practical8.c) | Ternary operator (max of three) and type casting |
| 9 | [Practical9.c](Practical9.c) | Evaluate equations: V = u + at, S = ut + ½at², T = 2a + √b + 9c, H = √(b² + p²) |
| 10 | [Practical10.c](Practical10.c) | Grade with an if-else-if ladder, remarks with `switch` |
| 11 | [Practical11.c](Practical11.c) | Sum of the first n natural numbers with a `while` loop |
| 12 | [Practical12.c](Practical12.c) | Check for an Armstrong number with a `for` loop |
| 13 | [Practical13.c](Practical13.c) | Count the digits of a number and print its reverse |
| 14 | [Practical14.c](Practical14.c) | Fibonacci series up to n terms |
| 15 | [Practical15.c](Practical15.c) | `switch`: vowel or consonant; positive, negative or zero |
| 16 | [Practical16.c](Practical16.c) | Star patterns: left- and right-aligned triangles |
| 17 | [Practical17.c](Practical17.c) | Multiplication pattern up to 6 rows |
| 18 | [Practical18.c](Practical18.c) | First 10 Fibonacci numbers, sum of even numbers up to N, `break` / `continue` / `goto` |

## Compile and run

```bash
cc Practical12.c -o Practical12
./Practical12
```

Practical 9 uses `sqrt()` from `math.h`, so link the maths library on Linux:

```bash
cc Practical9.c -o Practical9 -lm
```
