CHITKARA UNIVERSITY - SCHOOL OF ENGINEERING AND TECHNOLOGY
DEPARTMENT OF COMPUTER SCIENCE AND ENGINEERING

Course Code   : 26CSE0105 / 24CSE0106
Course Name   : Structured Programming Concepts (SPC)
Lab Session   : Lab51-52 
Student Name  : Jasmeen Kaur
Semester      : 1st Sem, BE (CSE)

1. PRACTICAL AIM:
   Write a program in C to define a structure for student details
   (Roll No, Name, Marks in 3 subjects, Total, Percentage, Grade) and
   store details of multiple students using an array of structures,
   compute total/percentage/grade, and display them in a tabular format.

2. CONCEPTS USED:
   - User-Defined Data Types (Structures):
     * A `struct` allows grouping variables of different data types
       (e.g., int, char array, float) under a single record name.
     * Members: rollNo, name[50], marks[3], total, percentage, grade.
   - Array of Structures:
     * Syntax: `struct Student students[MAX_STUDENTS];`
     * Allocates contiguous memory for multiple records of the same structure type.
   - Member Access Operator (.):
     * Individual structure members are accessed using the dot (`.`) operator
       (e.g., `students[i].rollNo`, `students[i].total`).
   - Formatted Tabular Printing:
     * Left-justified column formatting with width flags (e.g., `%-20s`, `%-10.2f`).

3. FILES INCLUDED:
   - main.c    : Source code defining structure, grade evaluator, input, and tabular report
   - Readme.txt: Academic practical documentation

4. COMPILATION & EXECUTION:
   gcc main.c -o main
   ./main

5. SAMPLE OUTPUT:
  
   Enter number of students (1 - 50): 2

   --- Enter Details for Student 1 ---
   Roll Number: 101
   Name: Jasmeen Kaur
   Enter marks for 3 subjects (out of 100):
     Subject 1: 92.5
     Subject 2: 88.0
     Subject 3: 95.5

   --- Enter Details for Student 2 ---
   Roll Number: 102
   Name: Aman Sharma
   Enter marks for 3 subjects (out of 100):
     Subject 1: 78.0
     Subject 2: 82.5
     Subject 3: 75.0

 
   Roll No  Name                 Sub 1      Sub 2      Sub 3      Total      Perc(%)    Grade 
 
   101      Jasmeen Kaur         92.50      88.00      95.50      276.00     92.00      A     
   102      Aman Sharma          78.00      82.50      75.00      235.50     78.50      C 