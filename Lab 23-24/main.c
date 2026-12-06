#include <stdio.h>
#include <math.h>

int main() {
    int num, originalNum, remainder, result = 0, n = 0;

    printf("=========================================\n");
    printf("   Armstrong Number Checker (For Loop)   \n");
    printf("=========================================\n\n");

    printf("Enter an integer: ");
    scanf("%d", &num);

    originalNum = num;

    // Step 1: Count number of digits using a for loop
    for (int temp = originalNum; temp != 0; temp /= 10) {
        n++;
    }

    // Step 2: Calculate sum of nth power of individual digits using a for loop
    for (int temp = originalNum; temp != 0; temp /= 10) {
        remainder = temp % 10;
        result += round(pow(remainder, n));
    }

    // Step 3: Check if sum equals the original number
    printf("\nOriginal Number: %d\n", originalNum);
    printf("Sum of digits raised to power %d: %d\n", n, result);

    if (result == originalNum) {
        printf("\nResult: %d is an Armstrong number.\n", originalNum);
    } else {
        printf("\nResult: %d is NOT an Armstrong number.\n", originalNum);
    }

    return 0;
}
