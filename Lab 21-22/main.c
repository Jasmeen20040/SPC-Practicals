#include <stdio.h>

int main() {
    int n, i = 1, sum = 0;

    printf("=========================================\n");
    printf("   Sum of First N Natural Numbers (While) \n");
    printf("=========================================\n\n");

    printf("Enter a positive integer (N): ");
    scanf("%d", &n);

    // Validate positive integer input
    if (n <= 0) {
        printf("Error: Please enter a positive natural number greater than 0.\n");
        return 1;
    }

    // Calculate sum using while loop
    while (i <= n) {
        sum += i;
        i++;
    }

    printf("\nThe sum of the first %d natural numbers is: %d\n", n, sum);

    return 0;
}
