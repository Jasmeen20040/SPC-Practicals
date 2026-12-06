CHITKARA UNIVERSITY - SCHOOL OF ENGINEERING AND TECHNOLOGY
DEPARTMENT OF COMPUTER SCIENCE AND ENGINEERING

Course Code   : 26CSE0105 / 24CSE0106
Course Name   : Structured Programming Concepts (SPC)
Lab Session   : Lab59-60 
Student Name  : Jasmeen Kaur
Semester      : 1st Sem, BE (CSE)


1. PRACTICAL AIM:
   Write a menu-driven C program to perform basic string operations using
   string manipulation functions:
   (a) Calculate length of string using strlen()
   (b) Copy one string into another using strcpy()
   (c) Concatenate two strings using strcat()
   (d) Compare two strings lexicographically using strcmp()
   (e) Reverse a given string in-place

2. CONCEPTS USED:
   - String Library Functions (<string.h>):
     * strlen(s) : Determines string length excluding the null terminator ('\0').
     * strcpy(dest, src) : Copies characters from src to dest including '\0'.
     * strcat(dest, src) : Appends src to end of dest string buffer.
     * strcmp(s1, s2)   : Computes lexicographical difference of ASCII values.
   - In-place Inversion (strrev):
     * Implemented using two-pointer swap traversal from both ends towards center.
   - Interactive Menu-Driven Loop:
     * Employs do-while structure integrated with switch-case conditional branching.

3. FILES INCLUDED:
   - main.c    : Complete source implementation of string operations
   - Readme.txt: Academic practical documentation and test cases

4. COMPILATION & EXECUTION:
   gcc main.c -o main
   ./main

5. SAMPLE OUTPUT:
      1. Find Length of a String (strlen)
   2. Copy a String (strcpy)
   3. Concatenate Two Strings (strcat)
   4. Compare Two Strings (strcmp)
   5. Reverse a String (strrev)
   6. Exit
  
   Enter your choice (1-6): 1

   --- Find Length of String ---
   Enter a string: Chitkara University
   Original String: "Chitkara University"
   Calculated Length (strlen): 19 characters

   1. Find Length of a String (strlen)
   2. Copy a String (strcpy)
   3. Concatenate Two Strings (strcat)
   4. Compare Two Strings (strcmp)
   5. Reverse a String (strrev)
   6. Exit
 
   Enter your choice (1-6): 3

   --- Concatenate Strings ---
   Enter first string: Computer
   Enter second string: Science
   Before Concatenation: str1 = "Computer", str2 = "Science"
   After Concatenation : str1 = "ComputerScience"

   1. Find Length of a String (strlen)
   2. Copy a String (strcpy)
   3. Concatenate Two Strings (strcat)
   4. Compare Two Strings (strcmp)
   5. Reverse a String (strrev)
   6. Exit

   Enter your choice (1-6): 5

   --- Reverse String ---
   Enter a string to reverse: Jasmeen
   Original String: "Jasmeen"
   Reversed String: "neemsaJ"

   
   1. Find Length of a String (strlen)
   2. Copy a String (strcpy)
   3. Concatenate Two Strings (strcat)
   4. Compare Two Strings (strcmp)
   5. Reverse a String (strrev)
   6. Exit
   
   Enter your choice (1-6): 6