#include <stdio.h>

#define MAX 10

/* Function to read matrix dimensions and elements */
void inputMatrix(int matrix[MAX][MAX], int rows, int cols, char name) {
    int i, j;
    printf("\nEnter elements for Matrix %c (%d x %d):\n", name, rows, cols);
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            printf("Matrix %c[%d][%d]: ", name, i + 1, j + 1);
            scanf("%d", &matrix[i][j]);
        }
    }
}

/* Function to display a matrix in formatted table view */
void displayMatrix(int matrix[MAX][MAX], int rows, int cols) {
    int i, j;
    for (i = 0; i < rows; i++) {
        printf("  [ ");
        for (j = 0; j < cols; j++) {
            printf("%5d ", matrix[i][j]);
        }
        printf(" ]\n");
    }
}

/* Function to multiply two matrices */
void multiplyMatrices(int first[MAX][MAX], int second[MAX][MAX], int result[MAX][MAX], 
                      int r1, int c1, int c2) {
    int i, j, k;

    /* Initialize result matrix with zeros */
    for (i = 0; i < r1; i++) {
        for (j = 0; j < c2; j++) {
            result[i][j] = 0;
            for (k = 0; k < c1; k++) {
                result[i][j] += first[i][k] * second[k][j];
            }
        }
    }
}

int main() {
    int first[MAX][MAX], second[MAX][MAX], result[MAX][MAX];
    int r1, c1, r2, c2;

    printf("=======================================================\n");
    printf("     SPC Lab 47-48: Matrix Multiplication (2D Array)    \n");
    printf("=======================================================\n");

    /* Dimensions for Matrix A */
    printf("Enter rows and columns for First Matrix (A): ");
    scanf("%d %d", &r1, &c1);

    /* Dimensions for Matrix B */
    printf("Enter rows and columns for Second Matrix (B): ");
    scanf("%d %d", &r2, &c2);

    /* Compatibility Check for Matrix Multiplication */
    if (c1 != r2) {
        printf("\n[ERROR] Matrix multiplication is NOT possible!\n");
        printf("Condition failed: Columns of Matrix A (%d) must equal Rows of Matrix B (%d).\n", c1, r2);
        printf("=======================================================\n");
        return 1;
    }

    if (r1 > MAX || c1 > MAX || r2 > MAX || c2 > MAX || r1 <= 0 || c1 <= 0 || c2 <= 0) {
        printf("\n[ERROR] Dimensions must be between 1 and %d.\n", MAX);
        return 1;
    }

    /* Input matrices */
    inputMatrix(first, r1, c1, 'A');
    inputMatrix(second, r2, c2, 'B');

    /* Perform multiplication */
    multiplyMatrices(first, second, result, r1, c1, c2);

    /* Display original and resultant matrices */
    printf("\n--- Matrix A (%d x %d) ---\n", r1, c1);
    displayMatrix(first, r1, c1);

    printf("\n--- Matrix B (%d x %d) ---\n", r2, c2);
    displayMatrix(second, r2, c2);

    printf("\n--- Resultant Matrix (A x B) (%d x %d) ---\n", r1, c2);
    displayMatrix(result, r1, c2);

    return 0;
}
