CHITKARA UNIVERSITY - SCHOOL OF ENGINEERING AND TECHNOLOGY
DEPARTMENT OF COMPUTER SCIENCE AND ENGINEERING

Course Code   : 26CSE0105 / 24CSE0106
Course Name   : Structured Programming Concepts (SPC)
Lab Session   : Lab17-18 (As per Lab Plan / CHO)
Student Name  : Jasmeen Kaur
Semester      : 1st Sem, BE (CSE)


1. PRACTICAL AIM:
   Write a program to evaluate each of the following equations:
   (i)   V = u + at
   (ii)  S = ut + 1/2at^2
   (iii) T = 2*a + sqrt(b) + 9c
   (iv)  H = sqrt(b^2 + p^2)

2. CONCEPTS USED:
   - Mathematical expressions and operator precedence
   - Standard math library functions (sqrt() from <math.h>)
   - Floating-point calculations and precision formatting (%.2f)

3. FILES INCLUDED:
   - main.c    : Source code file
   - Readme.txt: Experiment documentation

4. COMPILATION & EXECUTION:
   gcc main.c -lm -o main
   ./main

5. SAMPLE OUTPUT:
   =========================================
        Evaluation of Physics Equations     
   =========================================

   1. Equation: V = u + at
      Given: u = 5.00, a = 9.80, t = 3.00
      Result: V = 34.40

   2. Equation: S = ut + (1/2)at^2
      Given: u = 5.00, t = 3.00, a = 9.80
      Result: S = 59.10

   3. Equation: T = 2*a + sqrt(b) + 9*c
      Given: a = 9.80, b = 16.00, c = 2.00
      Result: T = 41.60

   4. Equation: H = sqrt(b^2 + p^2)
      Given: Base = 3.00, Perpendicular = 4.00
      Result: Hypotenuse (H) = 5.00
