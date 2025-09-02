#include <stdio.h>
#include <math.h>

int main() {
    float a, b, c, d, root1, root2, realPart, imagPart;

    printf("\nEnter coefficient of x^2: ");
    scanf("%f", &a);

    // Check if a is zero to prevent division by zero
    if (a == 0) {
        printf("\nCoefficient of x^2 cannot be zero (not a quadratic equation).");
        return 1;
    }

    printf("\nEnter coefficient of x: ");
    scanf("%f", &b);

    printf("\nEnter coefficient of x^0 (constant term): ");
    scanf("%f", &c);

    d = b * b - 4 * a * c; // Discriminant

    if (fabs(d) < 1e-6) {  // Handling floating-point precision issues
        root1 = -b / (2 * a);
        printf("\nOnly one root = %.2f", root1);
    }
    else if (d > 0) {
        printf("\nRoots are real.");
        root1 = (-b + sqrt(d)) / (2 * a);
        root2 = (-b - sqrt(d)) / (2 * a);
        printf("\nFirst root = %.2f \nSecond root = %.2f", root1, root2);
    }
    else { // d < 0, imaginary roots
        printf("\nRoots are imaginary.");
        realPart = -b / (2 * a);
        imagPart = sqrt(-d) / (2 * a);
        printf("\nFirst root = %.2f + %.2fi\nSecond root = %.2f - %.2fi", realPart, imagPart, realPart, imagPart);
    }

    return 0;
}
