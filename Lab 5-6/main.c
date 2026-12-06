/*
 * Practical: Lab5-6
 * Aim: Write a program using macros and preprocessor directives.
 *      Use #define to create constants and include stdio.h.
 *      Demonstrate the effect of comments in your code.
 * Course: Structured Programming Concepts (26CSE0105)
 */

#include <stdio.h>

// Defining symbolic constants using preprocessor macro directives
#define PI 3.14159
#define COLLEGE_NAME "Chitkara University"
#define SQUARE(r) ((r) * (r)) // Function-like macro

int main() {
    // Single-line comment: Local variable declarations
    float radius = 5.0;
    float area;

    /*
     * Multi-line comment:
     * Calculating the area of a circle using predefined macros:
     * Area = PI * radius * radius
     */
    area = PI * SQUARE(radius);

    // Formatted output display
    printf("Institution : %s\n", COLLEGE_NAME);
    printf("Radius      : %.2f\n", radius);
    printf("Area        : %.2f\n", area);

    return 0;
}
