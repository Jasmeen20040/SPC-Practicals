#include <stdio.h>

#define MAX_STUDENTS 50
#define MAX_ROWS 10
#define MAX_COLS 10

/* Function to analyze student marks using 1D Array */
void analyzeStudentMarks() {
    int marks[MAX_STUDENTS];
    int n, i;
    int total = 0;
    float average;
    int highest, lowest;

    printf("\n--- 1. Student Marks Analysis (1D Array) ---\n");
    printf("Enter number of students (1 - %d): ", MAX_STUDENTS);
    scanf("%d", &n);

    if (n <= 0 || n > MAX_STUDENTS) {
        printf("Invalid number of students! Must be between 1 and %d.\n", MAX_STUDENTS);
        return;
    }

    printf("Enter marks for %d students:\n", n);
    for (i = 0; i < n; i++) {
        printf("Student %d: ", i + 1);
        scanf("%d", &marks[i]);
    }

    total = marks[0];
    highest = marks[0];
    lowest = marks[0];

    for (i = 1; i < n; i++) {
        total += marks[i];
        if (marks[i] > highest) {
            highest = marks[i];
        }
        if (marks[i] < lowest) {
            lowest = marks[i];
        }
    }

    average = (float)total / n;

    printf("\n=== Analysis Results ===\n");
    printf("Total Marks   : %d\n", total);
    printf("Average Marks : %.2f\n", average);
    printf("Highest Mark  : %d\n", highest);
    printf("Lowest Mark   : %d\n", lowest);
}

/* Function to perform addition of two matrices using 2D Arrays */
void matrixAddition() {
    int A[MAX_ROWS][MAX_COLS];
    int B[MAX_ROWS][MAX_COLS];
    int Sum[MAX_ROWS][MAX_COLS];
    int rows, cols, i, j;

    printf("\n--- 2. Addition of Two Matrices (2D Array) ---\n");
    printf("Enter rows and columns (max %dx%d): ", MAX_ROWS, MAX_COLS);
    scanf("%d %d", &rows, &cols);

    if (rows <= 0 || rows > MAX_ROWS || cols <= 0 || cols > MAX_COLS) {
        printf("Invalid dimensions! Must be between 1 and %d.\n", MAX_ROWS);
        return;
    }

    printf("\nEnter elements of Matrix A (%d x %d):\n", rows, cols);
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            printf("A[%d][%d]: ", i, j);
            scanf("%d", &A[i][j]);
        }
    }

    printf("\nEnter elements of Matrix B (%d x %d):\n", rows, cols);
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            printf("B[%d][%d]: ", i, j);
            scanf("%d", &B[i][j]);
        }
    }

    /* Compute sum */
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            Sum[i][j] = A[i][j] + B[i][j];
        }
    }

    printf("\nSum Matrix (A + B):\n");
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            printf("%5d ", Sum[i][j]);
        }
        printf("\n");
    }
}

int main() {
    int choice;

    do {
        printf("\n=======================================================\n");
        printf("    SPC Lab 43-44: 1D & 2D Array Operations            \n");
        printf("=======================================================\n");
        printf("1. Analyze Student Marks (1D Array)\n");
        printf("2. Addition of Two Matrices (2D Array)\n");
        printf("3. Run Both Operations\n");
        printf("4. Exit\n");
        printf("-------------------------------------------------------\n");
        printf("Enter your choice (1-4): ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                analyzeStudentMarks();
                break;

            case 2:
                matrixAddition();
                break;

            case 3:
                analyzeStudentMarks();
                matrixAddition();
                break;

            case 4:
                printf("\nExiting Lab 43-44 program. Goodbye!\n");
                break;

            default:
                printf("\nInvalid choice! Please select an option between 1 and 4.\n");
        }
    } while (choice != 4);

    return 0;
}
