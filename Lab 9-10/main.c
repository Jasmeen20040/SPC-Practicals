/*
 * Practical: Lab9-10
 * Aim: Declare variables of different types (int, float, char) and constants.
 *      Assign values and print them. Experiment with naming conventions and scope.
 * Course: Structured Programming Concepts (26CSE0105)
 */

#include <stdio.h>

// Global constant definition
const float PI = 3.14159f;

// Global variable (File scope)
int globalCount = 100;

void testLocalScope() {
    // Local variable confined to this function
    int localScopeVar = 42;
    printf("\n[Inside testLocalScope Function]\n");
    printf("Local variable value : %d\n", localScopeVar);
    printf("Global variable accessible here : %d\n", globalCount);
}

int main() {
    // 1. Primitive data types declaration & initialization
    int studentRollNo = 101;
    float semesterCgpa = 9.45f;
    char gradeSection = 'A';
    double scientificConstant = 1.602176634e-19;

    // 2. Constants using 'const' keyword and symbolic representation
    const int MAX_MARKS = 100;

    // 3. Displaying assigned values
    printf("==================================================\n");
    printf("        VARIABLES, CONSTANTS & SCOPE DEMO         \n");
    printf("==================================================\n");
    printf("%-25s : %d\n", "Integer (Roll No)", studentRollNo);
    printf("%-25s : %.2f\n", "Float (Semester CGPA)", semesterCgpa);
    printf("%-25s : %c\n", "Character (Section)", gradeSection);
    printf("%-25s : %e\n", "Double (Charge)", scientificConstant);
    printf("--------------------------------------------------\n");
    printf("%-25s : %.5f\n", "Constant PI", PI);
    printf("%-25s : %d\n", "Constant MAX_MARKS", MAX_MARKS);
    printf("--------------------------------------------------\n");

    // 4. Demonstrating Global vs Local Scope
    printf("[Inside main Function]\n");
    printf("Global variable value: %d\n", globalCount);

    // Block scope demonstration
    {
        int blockScopedVar = 500;
        printf("Block-level variable (inner block): %d\n", blockScopedVar);
    }
    // blockScopedVar is destroyed outside this block

    testLocalScope();
    printf("==================================================\n");

    return 0;
}
