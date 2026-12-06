
CHITKARA UNIVERSITY - SCHOOL OF ENGINEERING AND TECHNOLOGY
DEPARTMENT OF COMPUTER SCIENCE AND ENGINEERING

Course Code   : 26CSE0105 / 24CSE0106
Course Name   : Structured Programming Concepts (SPC)
Lab Session   : Lab33-34 
Student Name  : Jasmeen Kaur
Semester      : 1st Sem, BE (CSE)


1. PRACTICAL AIM:
   Write a program to print the 6x6 numeric multiplication grid pattern:
   1  2  3  4  5  6
   2  4  6  8 10 12
   3  6  9 12 15 18
   4  8 12 16 20 24
   5 10 15 20 25 30
   6 12 18 24 30 36

2. CONCEPTS USED:
   - Nested loops (outer loop controlling row number 1 to 6, inner controlling column factor 1 to 6)
   - Matrix product formulation: element(i, j) = i * j
   - Field width formatting with printf("%4d") for uniform tabular alignment

3. FILES INCLUDED:
   - main.c    : Source code file
   - Readme.txt: Experiment documentation

4. COMPILATION & EXECUTION:
   gcc main.c -o main
   ./main

5. SAMPLE OUTPUT:
   ===================================================
        Multiplication Table Grid (Lab 33-34)        
   ===================================================

      1   2   3   4   5   6
      2   4   6   8  10  12
      3   6   9  12  15  18
      4   8  12  16  20  24
      5  10  15  20  25  30
      6  12  18  24  30  36

  