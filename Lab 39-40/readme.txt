CHITKARA UNIVERSITY - SCHOOL OF ENGINEERING AND TECHNOLOGY
DEPARTMENT OF COMPUTER SCIENCE AND ENGINEERING

Course Code   : 26CSE0105 / 24CSE0106
Course Name   : Structured Programming Concepts (SPC)
Lab Session   : Lab39-40 
Student Name  : Jasmeen Kaur
Semester      : 1st Sem, BE (CSE)


1. PRACTICAL AIM:
   Write a C program to implement user-defined functions for:
   (a) Calculating the factorial of a number.
   (b) Checking whether a given number is prime.
   (c) Swapping two numbers using call-by-value and call-by-reference.

2. CONCEPTS USED:
   - Modular programming with user-defined functions
   - Function prototypes, definitions, arguments, and return types
   - Iterative computation of factorial using long long integer
   - Optimized primality testing (O(sqrt(n)))
   - Parameter passing mechanisms:
     * Call by Value: Passes copy of values; original variables in caller remain unchanged.
     * Call by Reference: Passes memory addresses using pointers (& and *); caller variables mutate.

3. FILES INCLUDED:
   - main.c    : Source code implementation
   - Readme.txt: Academic practical documentation

4. COMPILATION & EXECUTION:
   gcc main.c -o main
   ./main

5. SAMPLE OUTPUT:
   =======================================================
      SPC Lab 39-40: User-Defined Functions Demonstration 
   =======================================================
   1. Calculate Factorial of a Number
   2. Check Whether a Number is Prime
   3. Swap Two Numbers (Call by Value & Reference)
   4. Exit
   -------------------------------------------------------
   Enter your choice (1-4): 1

   Enter an integer to find factorial: 6
   Factorial of 6 = 720

   Enter your choice (1-4): 2

   Enter an integer to check prime: 29
   29 is a PRIME number.

   Enter your choice (1-4): 3

   Enter first number (x): 15
   Enter second number (y): 45

   --- (a) Call by Value Demonstration ---
   Before swapByValue: x = 15, y = 45
   [Inside swapByValue] Swapped values: a = 45, b = 15
   After swapByValue (in main): x = 15, y = 45 (Values unchanged!)

   --- (b) Call by Reference Demonstration ---
   Before swapByReference: x = 15, y = 45
   After swapByReference (in main): x = 45, y = 15 (Values swapped!)

   Enter your choice (1-4): 4

   Exiting Lab 39-40 program. Goodbye!
