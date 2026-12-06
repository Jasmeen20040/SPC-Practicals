#include <stdio.h>

/* User-defined function to check whether a number is prime */
int isPrime(int n) {
    if (n <= 1) {
        return 0; /* Numbers less than or equal to 1 are not prime */
    }
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            return 0; /* Not prime if divisible by any number */
        }
    }
    return 1; /* Prime number */
}

/* User-defined function to display prime numbers in a range */
void displayPrimesBetween(int lower, int upper) {
    int count = 0;
    printf("Prime numbers between %d and %d are:\n", lower, upper);
    for (int i = lower; i <= upper; i++) {
        if (isPrime(i)) {
            printf("%d ", i);
            count++;
        }
    }
    printf("\nTotal prime numbers found: %d\n", count);
}

int main() {
    int lower, upper;

    printf("===================================================\n");
    printf("  SPC Lab 37-38: Prime Numbers in Intervals        \n");
    printf("===================================================\n");
    printf("Enter lower interval bound: ");
    scanf("%d", &lower);
    printf("Enter upper interval bound: ");
    scanf("%d", &upper);

    /* Swap if user enters lower bound greater than upper bound */
    if (lower > upper) {
        int temp = lower;
        lower = upper;
        upper = temp;
        printf("(Note: Bounds swapped to ensure lower <= upper)\n");
    }

    printf("---------------------------------------------------\n");
    displayPrimesBetween(lower, upper);
    printf("===================================================\n");

    return 0;
}
