CHITKARA UNIVERSITY - SCHOOL OF ENGINEERING AND TECHNOLOGY
DEPARTMENT OF COMPUTER SCIENCE AND ENGINEERING

Course Code   : 26CSE0105 / 24CSE0106
Course Name   : Structured Programming Concepts (SPC)
Lab Session   : Lab55-56 
Student Name  : Jasmeen Kaur
Semester      : 1st Sem, BE (CSE)


1. PRACTICAL AIM:
   Write a program in C to define a structure named 'Complex' having
   members 'real' and 'imag' of type float. Read two complex numbers
   from the user, compute their sum by passing structures to a user-defined
   function, and display the resultant complex number in standard format
   (a + bi or a - bi).

2. CONCEPTS USED:
   - Structures in C:
     * Defined struct Complex { float real; float imag; };
     * Encapsulates both real and imaginary components into a single unit.
   - Passing Structures by Value:
     * struct Complex addComplex(struct Complex c1, struct Complex c2)
       receives copies of both numbers without altering the original values.
   - Returning Structures:
     * The addComplex function creates a local struct instance and returns
       it directly to the caller.
   - Formatted Mathematical Output:
     * Logic check (c.imag >= 0) to neatly format positive and negative
       imaginary values without double signs (e.g., displaying "5.00 - 3.00i"
       instead of "5.00 + -3.00i").

3. FILES INCLUDED:
   - main.c    : Source code defining structure, addition function, and main driver
   - Readme.txt: Academic practical documentation

4. COMPILATION & EXECUTION:
   gcc main.c -o main
   ./main

5. SAMPLE OUTPUT:
 
   --- Enter First Complex Number ---
   Enter real part: 4.5
   Enter imaginary part: 3.2

   --- Enter Second Complex Number ---
   Enter real part: 2.5
   Enter imaginary part: -1.7


   First Number  : 4.50 + 3.20i
   Second Number : 2.50 - 1.70i

   Sum Result    : 7.00 + 1.50i