#include <stdio.h>

int main() {
    int n, first = 0, second = 1, next, i;

    printf("===================================================\n");
    printf("           Fibonacci Series Generator in C         \n");
    printf("===================================================\n\n");

    printf("Enter the number of terms (N): ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("\nPlease enter a positive integer greater than 0.\n");
    } else {
        printf("\nFibonacci Series up to %d terms:\n", n);
        for (i = 1; i <= n; i++) {
            if (i == 1) {
                printf("%d", first);
            } else if (i == 2) {
                printf(", %d", second);
            } else {
                next = first + second;
                first = second;
                second = next;
                printf(", %d", next);
            }
        }
        printf("\n");
    }

    return 0;
}
