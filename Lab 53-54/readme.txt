CHITKARA UNIVERSITY - SCHOOL OF ENGINEERING AND TECHNOLOGY
DEPARTMENT OF COMPUTER SCIENCE AND ENGINEERING

Course Code   : 26CSE0105 / 24CSE0106
Course Name   : Structured Programming Concepts (SPC)
Lab Session   : Lab53-54 
Student Name  : Jasmeen Kaur
Semester      : 1st Sem, BE (CSE)


1. PRACTICAL AIM:
   Write a program in C to create a structure named Distance having
   members 'feet' and 'inches'. Read two distances from the user, add
   them together (converting 12 inches into 1 foot appropriately), and
   display the total distance.

2. CONCEPTS USED:
   - User-Defined Data Types (Structures):
     * Defined struct Distance { int feet; float inch; };
     * Groups imperial measurement units into a single cohesive data unit.
   - Passing Structures to Functions:
     * Passed by value (struct Distance d1, struct Distance d2) to
       demonstrate function argument encapsulation.
   - Returning Structures from Functions:
     * The addDistances function returns a normalized struct Distance.
   - Arithmetic Normalization:
     * While loop check: whenever inch >= 12.0, subtract 12.0 from inches
       and increment feet by 1.

3. FILES INCLUDED:
   - main.c    : Source code defining structure, addition logic, and formatted output
   - Readme.txt: Academic practical documentation

4. COMPILATION & EXECUTION:
   gcc main.c -o main
   ./main

5. SAMPLE OUTPUT:
      --- Enter First Distance ---
   Enter feet: 14
   Enter inches: 8.5

   --- Enter Second Distance ---
   Enter feet: 9
   Enter inches: 6.5

   1st Distance : 14'-8.5"
   2nd Distance : 9'-6.5"

   Sum Distance : 24'-3.0"
