#include <stdio.h>

#define NUM_EMPLOYEES 5
#define NUM_ALLOWANCES 3

/* Structure definition containing an array within structure */
struct Employee {
    int empId;
    char name[50];
    char designation[30];
    float basicSalary;
    float allowances[NUM_ALLOWANCES]; /* Array within structure: 0=HRA, 1=DA, 2=TA */
    float grossSalary;
};

int main() {
    /* Array of structures to store multiple employees */
    struct Employee employees[NUM_EMPLOYEES];
    int i, j;
    const char *allowanceNames[NUM_ALLOWANCES] = {"HRA", "DA", "TA"};

    /* Reading information for 5 employees */
    for (i = 0; i < NUM_EMPLOYEES; i++) {
        printf("\n--- Enter Details for Employee #%d ---\n", i + 1);

        printf("Enter Employee ID: ");
        scanf("%d", &employees[i].empId);

        printf("Enter Name: ");
        scanf(" %[^\n]", employees[i].name);

        printf("Enter Designation: ");
        scanf(" %[^\n]", employees[i].designation);

        printf("Enter Basic Salary (INR): ");
        scanf("%f", &employees[i].basicSalary);

        /* Initialize gross salary with basic salary */
        employees[i].grossSalary = employees[i].basicSalary;

        /* Input array of allowances within structure */
        printf("Enter Allowances:\n");
        for (j = 0; j < NUM_ALLOWANCES; j++) {
            printf("  %s Allowance: ", allowanceNames[j]);
            scanf("%f", &employees[i].allowances[j]);
            employees[i].grossSalary += employees[i].allowances[j];
        }
    }

    /* Formatted tabular display of all employee records */
    
    printf("%-8s %-20s %-16s %-12s %-10s %-10s %-10s %-12s\n", 
           "Emp ID", "Name", "Designation", "Basic Pay", "HRA", "DA", "TA", "Gross Salary");
    
    for (i = 0; i < NUM_EMPLOYEES; i++) {
        printf("%-8d %-20s %-16s %-12.2f %-10.2f %-10.2f %-10.2f %-12.2f\n",
               employees[i].empId,
               employees[i].name,
               employees[i].designation,
               employees[i].basicSalary,
               employees[i].allowances[0],
               employees[i].allowances[1],
               employees[i].allowances[2],
               employees[i].grossSalary);
    }

    return 0;
}
