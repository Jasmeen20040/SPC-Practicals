#include <stdio.h>

int main() {
    int num, originalNum, remainder, count = 0, reverse = 0;

    printf("===================================================\n");
    printf("   Digit Counter & Reverse Number Generator in C   \n");
    printf("===================================================\n\n");

    printf("Enter an integer: ");
    scanf("%d", &num);

    originalNum = num;

    // Handle negative numbers if any
    int temp = (num < 0) ? -num : num;

    // Special case for zero
    if (temp == 0) {
        count = 1;
        reverse = 0;
    } else {
        while (temp != 0) {
            remainder = temp % 10;
            reverse = reverse * 10 + remainder;
            count++;
            temp /= 10;
        }
        if (num < 0) {
            reverse = -reverse;
        }
    }

    printf("\nOriginal Number : %d\n", originalNum);
    printf("Total Digits    : %d\n", count);
    printf("Reversed Number : %d\n", reverse);

    return 0;
}
