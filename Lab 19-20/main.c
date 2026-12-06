#include <stdio.h>

int main() {
    float marks;
    char grade;

    printf("=========================================\n");
    printf("   Grade Calculator & Remarks System     \n");
    printf("=========================================\n\n");

    printf("Enter student marks (0 - 100): ");
    scanf("%f", &marks);

    // Validate marks range
    if (marks < 0 || marks > 100) {
        printf("Error: Invalid marks entered! Please enter between 0 and 100.\n");
        return 1;
    }

    // Calculate Grade using if-else-if ladder
    if (marks >= 90) {
        grade = 'A';
    } else if (marks >= 80) {
        grade = 'B';
    } else if (marks >= 70) {
        grade = 'C';
    } else if (marks >= 60) {
        grade = 'D';
    } else if (marks >= 50) {
        grade = 'E';
    } else {
        grade = 'F';
    }

    printf("\nMarks Obtained: %.2f\n", marks);
    printf("Grade Awarded : %c\n", grade);

    // Display Grade Remarks using switch-case
    printf("Faculty Remark: ");
    switch (grade) {
        case 'A':
            printf("Outstanding performance! Keep it up.\n");
            break;
        case 'B':
            printf("Very good performance. Well done.\n");
            break;
        case 'C':
            printf("Good effort. Consistent practice required.\n");
            break;
        case 'D':
            printf("Satisfactory. Scope for improvement.\n");
            break;
        case 'E':
            printf("Pass. Need to work harder.\n");
            break;
        case 'F':
            printf("Fail. Critical revision and re-evaluation required.\n");
            break;
        default:
            printf("No remarks available.\n");
            break;
    }

    return 0;
}
