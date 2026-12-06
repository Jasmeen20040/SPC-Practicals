#include <stdio.h>

int main() {
    // Part 1: Ternary Operator to find maximum of three numbers
    int num1 = 25, num2 = 45, num3 = 30;
    int max;

    printf("=== Part 1: Maximum of Three Numbers using Ternary Operator ===\n");
    printf("Numbers are: num1 = %d, num2 = %d, num3 = %d\n", num1, num2, num3);

    // Nested ternary operator
    max = (num1 > num2) ? ((num1 > num3) ? num1 : num3) : ((num2 > num3) ? num2 : num3);

    printf("The maximum number is: %d\n", max);

    // Part 2: Type Casting (Implicit & Explicit) between int, float, and char
    printf("\n=== Part 2: Type Casting Demonstration ===\n");

    // 1. int to float (Explicit Type Casting)
    int totalMarks = 425;
    int totalSubjects = 5;
    float average = (float)totalMarks / totalSubjects;
    printf("Integer division with (float) cast: %d / %d = %.2f\n", totalMarks, totalSubjects, average);

    // 2. float to int (Explicit Type Casting)
    float piVal = 3.14159;
    int truncatedPi = (int)piVal;
    printf("Float value: %.5f -> Cast to int: %d\n", piVal, truncatedPi);

    // 3. char to int and int to char (ASCII Type Casting)
    char ch = 'A';
    int asciiVal = (int)ch;
    printf("Character: '%c' -> ASCII Integer Value: %d\n", ch, asciiVal);

    int nextAscii = 66;
    char nextChar = (char)nextAscii;
    printf("Integer: %d -> Character Value: '%c'\n", nextAscii, nextChar);

    return 0;
}
