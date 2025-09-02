#include <stdio.h>

int main() {
    float fahrenheit, celsius;
    int choice;

    // Menu for conversion
    printf("Temperature Conversion Program\n");
    printf("1. Fahrenheit to Celsius\n");
    printf("2. Celsius to Fahrenheit\n");
    printf("Enter your choice (1 or 2): ");
    scanf("%d", &choice);

    switch (choice) {
        case 1:
            // Fahrenheit to Celsius
            printf("Enter temperature in Fahrenheit: ");
            scanf("%f", &fahrenheit);
            celsius = (fahrenheit - 32) * 5 / 9;
            printf("Temperature in Celsius: %.2f°C\n", celsius);
            break;

        case 2:
            // Celsius to Fahrenheit
            printf("Enter temperature in Celsius: ");
            scanf("%f", &celsius);
            fahrenheit = (celsius * 9 / 5) + 32;
            printf("Temperature in Fahrenheit: %.2f°F\n", fahrenheit);
            break;

        default:
            printf("Invalid choice! Please run the program again.\n");
    }

    return 0;
}
