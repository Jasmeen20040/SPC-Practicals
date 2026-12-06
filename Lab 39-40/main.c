#include <stdio.h>

/* Function 1: Calculate factorial of a non-negative integer */
long long findFactorial(int n) {
    if (n < 0) {
        return -1; /* Negative numbers do not have factorials */
    }
    long long fact = 1;
    for (int i = 1; i <= n; i++) {
        fact *= i;
    }
    return fact;
}

/* Function 2: Check whether a number is prime */
int checkPrime(int n) {
    if (n <= 1) {
        return 0; /* 0 and 1 are not prime numbers */
    }
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            return 0; /* Found divisor */
        }
    }
    return 1; /* Prime */
}

/* Function 3(a): Swap two numbers using Call by Value */
void swapByValue(int a, int b) {
    int temp = a;
    a = b;
    b = temp;
    printf("[Inside swapByValue] Swapped values: a = %d, b = %d\n", a, b);
}

/* Function 3(b): Swap two numbers using Call by Reference (Pointers) */
void swapByReference(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main() {
    int choice;

    do {
        printf("\n=======================================================\n");
        printf("   SPC Lab 39-40: User-Defined Functions Demonstration \n");
        printf("=======================================================\n");
        printf("1. Calculate Factorial of a Number\n");
        printf("2. Check Whether a Number is Prime\n");
        printf("3. Swap Two Numbers (Call by Value & Reference)\n");
        printf("4. Exit\n");
        printf("-------------------------------------------------------\n");
        printf("Enter your choice (1-4): ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: {
                int num;
                printf("\nEnter an integer to find factorial: ");
                scanf("%d", &num);
                long long result = findFactorial(num);
                if (result == -1) {
                    printf("Factorial of negative numbers is not defined.\n");
                } else {
                    printf("Factorial of %d = %lld\n", num, result);
                }
                break;
            }

            case 2: {
                int num;
                printf("\nEnter an integer to check prime: ");
                scanf("%d", &num);
                if (checkPrime(num)) {
                    printf("%d is a PRIME number.\n", num);
                } else {
                    printf("%d is NOT a prime number.\n", num);
                }
                break;
            }

            case 3: {
                int x, y;
                printf("\nEnter first number (x): ");
                scanf("%d", &x);
                printf("Enter second number (y): ");
                scanf("%d", &y);

                printf("\n--- (a) Call by Value Demonstration ---\n");
                printf("Before swapByValue: x = %d, y = %d\n", x, y);
                swapByValue(x, y);
                printf("After swapByValue (in main): x = %d, y = %d (Values unchanged!)\n", x, y);

                printf("\n--- (b) Call by Reference Demonstration ---\n");
                printf("Before swapByReference: x = %d, y = %d\n", x, y);
                swapByReference(&x, &y);
                printf("After swapByReference (in main): x = %d, y = %d (Values swapped!)\n", x, y);
                break;
            }

            case 4:
                printf("\nExiting Lab 39-40 program. Goodbye!\n");
                break;

            default:
                printf("\nInvalid choice! Please select an option between 1 and 4.\n");
        }
    } while (choice != 4);

    return 0;
}
