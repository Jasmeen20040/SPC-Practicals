CHITKARA UNIVERSITY - SCHOOL OF ENGINEERING AND TECHNOLOGY
DEPARTMENT OF COMPUTER SCIENCE AND ENGINEERING

Course Code   : 26CSE0105 / 24CSE0106
Course Name   : Structured Programming Concepts (SPC)
Lab Session   : Lab49-50 
Student Name  : Jasmeen Kaur
Semester      : 1st Sem, BE (CSE)


1. PRACTICAL AIM:
   Write a program in C to find the transpose of a given matrix using
   2D arrays and display both original and transposed matrices.

2. CONCEPTS USED:
   - 2D Arrays (Matrices):
     * A matrix of order $m \times n$ stores data in $m$ rows and $n$ columns.
   - Matrix Transpose Definition:
     * Transpose $A^T$ of matrix $A$ is formed by swapping rows and columns:
       $$A^T[j][i] = A[i][j]$$
     * If the dimension of $A$ is $m \times n$, then dimension of $A^T$ is $n \times m$.
   - Nested Loop Traversal:
     * Outer loop runs $i = 0$ to $m - 1$.
     * Inner loop runs $j = 0$ to $n - 1$.
     * Element assignment: `transpose[j][i] = matrix[i][j]`.

3. FILES INCLUDED:
   - main.c    : Source code with modular functions for input, transpose, and display
   - Readme.txt: Academic practical documentation

4. COMPILATION & EXECUTION:
   gcc main.c -o main
   ./main

5. SAMPLE OUTPUT:
   =======================================================
           SPC Lab 49-50: Transpose of a Matrix           
   =======================================================
   Enter number of rows and columns (e.g., 2 3): 2 3

   Enter elements for the matrix (2 x 3):
   Element [1][1]: 10
   Element [1][2]: 20
   Element [1][3]: 30
   Element [2][1]: 40
   Element [2][2]: 50
   Element [2][3]: 60

   --- Original Matrix (2 x 3) ---
     [    10    20    30  ]
     [    40    50    60  ]

   --- Transposed Matrix (3 x 2) ---
     [    10    40  ]
     [    20    50  ]
     [    30    60  ]
