#include <stdio.h>

#define MAX 10

/* Function to input matrix elements */
void inputMatrix(int matrix[MAX][MAX], int rows, int cols) {
    int i, j;
    printf("\nEnter elements for the matrix (%d x %d):\n", rows, cols);
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            printf("Element [%d][%d]: ", i + 1, j + 1);
            scanf("%d", &matrix[i][j]);
        }
    }
}

/* Function to display matrix in tabular format */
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

/* Function to compute transpose: transpose[j][i] = original[i][j] */
void computeTranspose(int original[MAX][MAX], int transpose[MAX][MAX], int rows, int cols) {
    int i, j;
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            transpose[j][i] = original[i][j];
        }
    }
}

int main() {
    int matrix[MAX][MAX], transpose[MAX][MAX];
    int rows, cols;
    
    printf("Enter number of rows and columns (e.g., 2 3): ");
    scanf("%d %d", &rows, &cols);

    /* Boundary validation */
    if (rows <= 0 || cols <= 0 || rows > MAX || cols > MAX) {
        printf("\n[ERROR] Rows and columns must be between 1 and %d.\n", MAX);
        return 1;
    }

    /* Input matrix */
    inputMatrix(matrix, rows, cols);

    /* Compute transpose */
    computeTranspose(matrix, transpose, rows, cols);

    /* Display original matrix */
    printf("\n--- Original Matrix (%d x %d) ---\n", rows, cols);
    displayMatrix(matrix, rows, cols);

    /* Display transposed matrix */
    printf("\n--- Transposed Matrix (%d x %d) ---\n", cols, rows);
    displayMatrix(transpose, cols, rows);

    return 0;
}