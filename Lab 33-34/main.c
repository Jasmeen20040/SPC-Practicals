#include <stdio.h>

int main() {
    int rows = 6;
    int cols = 6;
    int i, j;

    printf("===================================================\n");
    printf("     Multiplication Table Grid (Lab 33-34)        \n");
    printf("===================================================\n\n");

    /* Nested loops: outer loop for row index (i), inner for column index (j) */
    for (i = 1; i <= rows; i++) {
        for (j = 1; j <= cols; j++) {
            /* %4d ensures aligned column spacing across 1-digit and 2-digit numbers */
            printf("%4d", i * j);
        }
        printf("\n");
    }

    printf("\n===================================================\n");
    return 0;
}
