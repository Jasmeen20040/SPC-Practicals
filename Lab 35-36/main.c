#include <stdio.h>

int main() {
    int choice;
    printf("===================================================\n");
    printf("       SPC Lab 35-36: Loops & Jump Statements      \n");
    printf("===================================================\n");
    printf("1. Print First 10 Fibonacci Numbers\n");
    printf("2. Calculate Sum of Even Numbers Till N\n");
    printf("3. Demonstrate break, continue, and goto\n");
    printf("---------------------------------------------------\n");
    printf("Enter your choice (1-3): ");
    scanf("%d", &choice);
    printf("---------------------------------------------------\n");

    switch (choice) {
        case 1: {
            /* Part (a): First 10 Fibonacci Numbers */
            int n = 10;
            int first = 0, second = 1, next;
            printf("First 10 Fibonacci numbers are:\n");
            for (int i = 1; i <= n; i++) {
                printf("%d ", first);
                next = first + second;
                first = second;
                second = next;
            }
            printf("\n");
            break;
        }

        case 2: {
            /* Part (b): Sum of even numbers till N */
            int n, sum = 0;
            printf("Enter the value of N: ");
            scanf("%d", &n);

            for (int i = 1; i <= n; i++) {
                if (i % 2 == 0) {
                    sum += i;
                }
            }
            printf("Sum of even numbers from 1 to %d = %d\n", n, sum);
            break;
        }

        case 3: {
            /* Part (c): Demonstrate break, continue, and goto */
            printf("(i) Demo of 'continue' (skipping 3 in 1..5):\n");
            for (int i = 1; i <= 5; i++) {
                if (i == 3) {
                    continue; /* Skips current iteration when i == 3 */
                }
                printf("%d ", i);
            }
            printf("\n\n");

            printf("(ii) Demo of 'break' (stopping at 4 in 1..10):\n");
            for (int i = 1; i <= 10; i++) {
                if (i == 4) {
                    break; /* Terminate loop immediately */
                }
                printf("%d ", i);
            }
            printf("\n\n");

            printf("(iii) Demo of 'goto':\n");
            int count = 1;
            repeatLabel:
            printf("Count = %d\n", count);
            count++;
            if (count <= 3) {
                goto repeatLabel; /* Jumps back to repeatLabel */
            }
            break;
        }

        default:
            printf("Invalid choice! Please choose 1, 2, or 3.\n");
    }

    printf("===================================================\n");
    return 0;
}
