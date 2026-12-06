#include <stdio.h>

int main() {
    int a = 10, b = 5;
    int res;

    // 1. Arithmetic Operators
    printf("=== 1. Arithmetic Operators ===\n");
    printf("a + b = %d\n", a + b);
    printf("a - b = %d\n", a - b);
    printf("a * b = %d\n", a * b);
    printf("a / b = %d\n", a / b);
    printf("a %% b = %d\n", a % b);

    // 2. Relational Operators
    printf("\n=== 2. Relational Operators ===\n");
    printf("a > b  : %d\n", a > b);
    printf("a < b  : %d\n", a < b);
    printf("a == b : %d\n", a == b);
    printf("a != b : %d\n", a != b);

    // 3. Logical Operators
    printf("\n=== 3. Logical Operators ===\n");
    printf("(a > 5) && (b < 10) : %d\n", (a > 5) && (b < 10));
    printf("(a < 5) || (b < 10) : %d\n", (a < 5) || (b < 10));
    printf("!(a == b)           : %d\n", !(a == b));

    // 4. Assignment Operators
    printf("\n=== 4. Assignment Operators ===\n");
    res = a;
    printf("res = %d\n", res);
    res += b;
    printf("res += b -> %d\n", res);
    res -= b;
    printf("res -= b -> %d\n", res);

    // 5. Increment and Decrement Operators
    printf("\n=== 5. Increment / Decrement ===\n");
    int x = 5;
    printf("Initial x = %d\n", x);
    printf("Pre-increment (++x)  = %d\n", ++x);
    printf("Post-increment (x++) = %d\n", x++);
    printf("After post-increment x = %d\n", x);
    printf("Pre-decrement (--x)  = %d\n", --x);

    // 6. Bitwise Operators
    printf("\n=== 6. Bitwise Operators ===\n");
    int p = 6, q = 3; // 6 = 0110 in binary, 3 = 0011 in binary
    printf("p & q (Bitwise AND) : %d\n", p & q);
    printf("p | q (Bitwise OR)  : %d\n", p | q);
    printf("p ^ q (Bitwise XOR) : %d\n", p ^ q);
    printf("p << 1 (Left Shift) : %d\n", p << 1);
    printf("p >> 1 (Right Shift): %d\n", p >> 1);

    return 0;
}
