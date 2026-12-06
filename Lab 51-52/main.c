#include <stdio.h>
#include <string.h>

#define MAX_STUDENTS 50
#define NUM_SUBJECTS 3

/* Definition of Student Structure */
struct Student {
    int rollNo;
    char name[50];
    float marks[NUM_SUBJECTS];
    float total;
    float percentage;
    char grade;
};

/* Function to compute Grade based on percentage */
char calculateGrade(float percentage) {
    if (percentage >= 90.0) return 'A';
    if (percentage >= 80.0) return 'B';
    if (percentage >= 70.0) return 'C';
    if (percentage >= 60.0) return 'D';
    if (percentage >= 40.0) return 'E';
    return 'F';
}

/* Function to input student records */
void inputStudents(struct Student s[], int n) {
    int i, j;
    for (i = 0; i < n; i++) {
        printf("\n--- Enter Details for Student %d ---\n", i + 1);
        printf("Roll Number: ");
        scanf("%d", &s[i].rollNo);

        printf("Name: ");
        scanf(" %[^\n]s", s[i].name);

        s[i].total = 0.0;
        printf("Enter marks for %d subjects (out of 100):\n", NUM_SUBJECTS);
        for (j = 0; j < NUM_SUBJECTS; j++) {
            printf("  Subject %d: ", j + 1);
            scanf("%f", &s[i].marks[j]);
            s[i].total += s[i].marks[j];
        }

        s[i].percentage = s[i].total / NUM_SUBJECTS;
        s[i].grade = calculateGrade(s[i].percentage);
    }
}

/* Function to display student records in tabular format */
void displayStudents(const struct Student s[], int n) {
    int i;
   
    printf("%-8s %-20s %-10s %-10s %-10s %-10s %-10s %-6s\n",
           "Roll No", "Name", "Sub 1", "Sub 2", "Sub 3", "Total", "Perc(%)", "Grade");
  

    for (i = 0; i < n; i++) {
        printf("%-8d %-20s %-10.2f %-10.2f %-10.2f %-10.2f %-10.2f %-6c\n",
               s[i].rollNo,
               s[i].name,
               s[i].marks[0],
               s[i].marks[1],
               s[i].marks[2],
               s[i].total,
               s[i].percentage,
               s[i].grade);
    }

}

int main() {
    struct Student students[MAX_STUDENTS];
    int n;

    printf("Enter number of students (1 - %d): ", MAX_STUDENTS);
    scanf("%d", &n);

    if (n <= 0 || n > MAX_STUDENTS) {
        printf("\n[ERROR] Invalid number of students. Must be between 1 and %d.\n", MAX_STUDENTS);
        return 1;
    }

    inputStudents(students, n);
    displayStudents(students, n);

    return 0;
}
