#include <stdio.h>

/* Definition of Complex Number Structure */
struct Complex {
    float real;
    float imag;
};

/* Function to add two complex numbers */
struct Complex addComplex(struct Complex c1, struct Complex c2) {
    struct Complex result;
    result.real = c1.real + c2.real;
    result.imag = c1.imag + c2.imag;
    return result;
}

/* Function to display a complex number in standard form a + bi */
void displayComplex(struct Complex c) {
    if (c.imag >= 0) {
        printf("%.2f + %.2fi", c.real, c.imag);
    } else {
        printf("%.2f - %.2fi", c.real, -c.imag);
    }
}

int main() {
    struct Complex num1, num2, sum;

    /* Input first complex number */
    printf("\n--- Enter First Complex Number ---\n");
    printf("Enter real part: ");
    scanf("%f", &num1.real);
    printf("Enter imaginary part: ");
    scanf("%f", &num1.imag);

    /* Input second complex number */
    printf("\n--- Enter Second Complex Number ---\n");
    printf("Enter real part: ");
    scanf("%f", &num2.real);
    printf("Enter imaginary part: ");
    scanf("%f", &num2.imag);

    /* Add the two complex numbers */
    sum = addComplex(num1, num2);

    /* Display the formatted result */
    
    printf("First Number  : ");
    displayComplex(num1);
    printf("\nSecond Number : ");
    displayComplex(num2);
    printf("Sum Result    : ");
    displayComplex(sum);
    
    return 0;
}
