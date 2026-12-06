#include <stdio.h>

int main() {
    int rows = 6;
    int i, j, space;

    printf("===================================================\n");
    printf("           Pattern Printing in C (Lab 31-32)       \n");
    printf("===================================================\n\n");

    /* Pattern (a): Right-angled triangle */
    printf("Pattern (a): Right-Angled Triangle\n");
    for (i = 1; i <= rows; i++) {
        for (j = 1; j <= i; j++) {
            printf("* ");
        }
        printf("\n");
    }

    printf("\n");

    /* Pattern (b): Centered Pyramid */
    printf("Pattern (b): Centered Pyramid\n");
    for (i = 1; i <= rows; i++) {
        /* Print leading spaces */
        for (space = 1; space <= rows - i; space++) {
            printf(" ");
        }
        /* Print stars */
        for (j = 1; j <= i; j++) {
            printf("* ");
        }
        printf("\n");
    }

    printf("\n===================================================\n");
    return 0;
}
