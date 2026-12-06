CHITKARA UNIVERSITY - SCHOOL OF ENGINEERING AND TECHNOLOGY
DEPARTMENT OF COMPUTER SCIENCE AND ENGINEERING

Course Code   : 26CSE0105 / 24CSE0106
Course Name   : Structured Programming Concepts (SPC)
Lab Session   : Lab57-58 
Student Name  : Jasmeen Kaur
Semester      : 1st Sem, BE (CSE)

1. PRACTICAL AIM:
   Write a C program to declare a structure named 'Employee' storing
   details like Employee ID, Name, Designation, Basic Salary, an array
   of allowances (HRA, DA, TA), and Gross Salary. Create an array of 5
   employee structures, read data from user input, calculate total gross
   salary, and display the records in a formatted tabular form.

2. CONCEPTS USED:
   - Array of Structures:
     * struct Employee employees[5]; declares a contiguous array where
       each element encapsulates an entire employee record.
   - Array within a Structure:
     * float allowances[3]; defined inside struct Employee allows storing
       multiple numeric attributes (e.g., House Rent, Dearness, Travel)
       under a single unified structure member.
   - Multi-Level Indexing:
     * Accessed using employees[i].allowances[j], showing nested data
       traversal (structure array index + inner array index).
   - Formatted Tabular Printing:
     * Uses printf flags such as %-20s and %-12.2f to align columns
       into an organized business report table.

3. FILES INCLUDED:
   - main.c    : Source code containing structure definition and display logic
   - Readme.txt: Academic practical documentation and test cases

4. COMPILATION & EXECUTION:
   gcc main.c -o main
   ./main

5. SAMPLE OUTPUT:
   
   --- Enter Details for Employee #1 ---
   Enter Employee ID: 101
   Enter Name: Jasmeen Kaur
   Enter Designation: Software Engineer
   Enter Basic Salary (INR): 45000
   Enter Allowances:
     HRA Allowance: 9000
     DA Allowance: 4500
     TA Allowance: 3000

   --- Enter Details for Employee #2 ---
   Enter Employee ID: 102
   Enter Name: Aman Sharma
   Enter Designation: Data Analyst
   Enter Basic Salary (INR): 40000
   Enter Allowances:
     HRA Allowance: 8000
     DA Allowance: 4000
     TA Allowance: 2500

   --- Enter Details for Employee #3 ---
   Enter Employee ID: 103
   Enter Name: Simranjeet Singh
   Enter Designation: Cloud Engineer
   Enter Basic Salary (INR): 50000
   Enter Allowances:
     HRA Allowance: 10000
     DA Allowance: 5000
     TA Allowance: 3500

   --- Enter Details for Employee #4 ---
   Enter Employee ID: 104
   Enter Name: Neha Verma
   Enter Designation: UI/UX Designer
   Enter Basic Salary (INR): 38000
   Enter Allowances:
     HRA Allowance: 7600
     DA Allowance: 3800
     TA Allowance: 2000

   --- Enter Details for Employee #5 ---
   Enter Employee ID: 105
   Enter Name: Rohit Kumar
   Enter Designation: QA Engineer
   Enter Basic Salary (INR): 35000
   Enter Allowances:
     HRA Allowance: 7000
     DA Allowance: 3500
     TA Allowance: 2000

   Emp ID   Name                 Designation      Basic Pay    HRA        DA         TA         Gross Salary
  
   101      Jasmeen Kaur         Software Engine  45000.00     9000.00    4500.00    3000.00    61500.00    
   102      Aman Sharma          Data Analyst     40000.00     8000.00    4000.00    2500.00    54500.00    
   103      Simranjeet Singh     Cloud Engineer   50000.00     10000.00   5000.00    3500.00    68500.00    
   104      Neha Verma           UI/UX Designer   38000.00     7600.00    3800.00    2000.00    51400.00    
   105      Rohit Kumar          QA Engineer      35000.00     7000.00    3500.00    2000.00    47500.00  