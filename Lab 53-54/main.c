#include <stdio.h>

/* Definition of Distance Structure */
struct Distance {
    int feet;
    float inch;
};

/* Function to add two distances */
struct Distance addDistances(struct Distance d1, struct Distance d2) {
    struct Distance result;

    result.feet = d1.feet + d2.feet;
    result.inch = d1.inch + d2.inch;

    /* Normalize inches to feet (1 foot = 12 inches) */
    while (result.inch >= 12.0) {
        result.inch -= 12.0;
        result.feet++;
    }

    return result;
}

int main() {
    struct Distance d1, d2, sum;

    /* Input first distance */
    printf("\n--- Enter First Distance ---\n");
    printf("Enter feet: ");
    scanf("%d", &d1.feet);
    printf("Enter inches: ");
    scanf("%f", &d1.inch);

    /* Input second distance */
    printf("\n--- Enter Second Distance ---\n");
    printf("Enter feet: ");
    scanf("%d", &d2.feet);
    printf("Enter inches: ");
    scanf("%f", &d2.inch);

    /* Add the two distances */
    sum = addDistances(d1, d2);

    /* Display the result */
   
    printf("1st Distance : %d'-%.1f\"\n", d1.feet, d1.inch);
    printf("2nd Distance : %d'-%.1f\"\n", d2.feet, d2.inch);
    printf("Sum Distance : %d'-%.1f\"\n", sum.feet, sum.inch);
    
    return 0;
}
