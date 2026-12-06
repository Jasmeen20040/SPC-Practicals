#include <stdio.h>
#include <math.h>

int main() {
    printf("=========================================\n");
    printf("     Evaluation of Physics Equations     \n");
    printf("=========================================\n\n");

    // Equation 1: V = u + at
    float u = 5.0, a = 9.8, t = 3.0;
    float V = u + (a * t);
    printf("1. Equation: V = u + at\n");
    printf("   Given: u = %.2f, a = %.2f, t = %.2f\n", u, a, t);
    printf("   Result: V = %.2f\n\n", V);

    // Equation 2: S = ut + (1/2)at^2
    float S = (u * t) + (0.5 * a * t * t);
    printf("2. Equation: S = ut + (1/2)at^2\n");
    printf("   Given: u = %.2f, t = %.2f, a = %.2f\n", u, t, a);
    printf("   Result: S = %.2f\n\n", S);

    // Equation 3: T = 2*a + sqrt(b) + 9*c
    float b = 16.0, c = 2.0;
    float T = (2 * a) + sqrt(b) + (9 * c);
    printf("3. Equation: T = 2*a + sqrt(b) + 9*c\n");
    printf("   Given: a = %.2f, b = %.2f, c = %.2f\n", a, b, c);
    printf("   Result: T = %.2f\n\n", T);

    // Equation 4: H = sqrt(b^2 + p^2)
    float base = 3.0, perp = 4.0;
    float H = sqrt((base * base) + (perp * perp));
    printf("4. Equation: H = sqrt(b^2 + p^2)\n");
    printf("   Given: Base = %.2f, Perpendicular = %.2f\n", base, perp);
    printf("   Result: Hypotenuse (H) = %.2f\n", H);

    return 0;
}
