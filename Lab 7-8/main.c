/*
 * Practical: Lab7-8
 * Aim: Write a C program to take user input of name, age, and marks
 *      in three subjects. Print the details in a formatted way.
 * Course: Structured Programming Concepts (26CSE0105)
 */

#include <stdio.h>

int main() {
    char name[50];
    int age;
    float marks1, marks2, marks3;
    float total, percentage;

    // Prompting and reading user inputs
    printf("Enter Student Name: ");
    scanf(" %49[^\n]", name); // Reads full name including spaces

    printf("Enter Age: ");
    scanf("%d", &age);

    printf("Enter Marks in Subject 1: ");
    scanf("%f", &marks1);

    printf("Enter Marks in Subject 2: ");
    scanf("%f", &marks2);

    printf("Enter Marks in Subject 3: ");
    scanf("%f", &marks3);

    // Calculating total and percentage
    total = marks1 + marks2 + marks3;
    percentage = (total / 300.0) * 100.0;

    // Formatted report card output
    printf("\n==================================================\n");
    printf("             STUDENT ACADEMIC REPORTCARD          \n");
    printf("==================================================\n");
    printf("%-20s : %s\n", "Student Name", name);
    printf("%-20s : %d years\n", "Age", age);
    printf("--------------------------------------------------\n");
    printf("%-20s : %6.2f / 100\n", "Subject 1 Marks", marks1);
    printf("%-20s : %6.2f / 100\n", "Subject 2 Marks", marks2);
    printf("%-20s : %6.2f / 100\n", "Subject 3 Marks", marks3);
    printf("--------------------------------------------------\n");
    printf("%-20s : %6.2f / 300\n", "Aggregate Total", total);
    printf("%-20s : %6.2f %%\n", "Overall Percentage", percentage);
    printf("==================================================\n");

    return 0;
}

