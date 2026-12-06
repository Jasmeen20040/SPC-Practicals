#include <stdio.h>

int main() {
    // Basic Data Types and Type Modifiers
    int a = 25;
    short int b = 10;
    long int c = 100000;
    float f = 12.5f;
    double d = 45.678;
    char ch = 'X';

    // 1. Printing Sizes using sizeof() operator
    printf("--- Memory Sizes using sizeof() ---\n");
    printf("Size of int: %lu bytes\n", sizeof(int));
    printf("Size of short int: %lu bytes\n", sizeof(short int));
    printf("Size of long int: %lu bytes\n", sizeof(long int));
    printf("Size of float: %lu bytes\n", sizeof(float));
    printf("Size of double: %lu bytes\n", sizeof(double));
    printf("Size of char: %lu bytes\n", sizeof(char));

    // 2. Sample Arithmetic Operations
    printf("\n--- Sample Arithmetic Operations ---\n");
    printf("Addition (a + b): %d\n", a + b);
    printf("Subtraction (a - b): %d\n", a - b);
    printf("Multiplication (a * b): %d\n", a * b);
    printf("Division (a / b): %d\n", a / b);
    printf("Modulus (a %% b): %d\n", a % b);

    return 0;
}
