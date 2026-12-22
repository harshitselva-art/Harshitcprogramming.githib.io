#include <stdio.h>

/*
 * Basic C Programming Practice
 * A simple calculator using functions and a menu.
 */

double add(double a, double b) {
    return a + b;
}

double subtract(double a, double b) {
    return a - b;
}

double multiply(double a, double b) {
    return a * b;
}

int main(void) {
    int choice;
    double num1, num2;

    printf("===== C Programming Calculator =====\n");
    printf("1. Addition\n");
    printf("2. Subtraction\n");
    printf("3. Multiplication\n");
    printf("4. Division\n");
    printf("Enter your choice (1-4): ");

    if (scanf("%d", &choice) != 1) {
        printf("Invalid input. Please enter a number.\n");
        return 1;
    }

    if (choice < 1 || choice > 4) {
        printf("Invalid choice. Please select 1, 2, 3, or 4.\n");
        return 1;
    }

    printf("Enter two numbers: ");
    if (scanf("%lf %lf", &num1, &num2) != 2) {
        printf("Invalid number input.\n");
        return 1;
    }

    switch (choice) {
        case 1:
            printf("Result: %.2f\n", add(num1, num2));
            break;

        case 2:
            printf("Result: %.2f\n", subtract(num1, num2));
            break;

        case 3:
            printf("Result: %.2f\n", multiply(num1, num2));
            break;

        case 4:
            if (num2 == 0) {
                printf("Error: Division by zero is not allowed.\n");
            } else {
                printf("Result: %.2f\n", num1 / num2);
            }
            break;
    }

    return 0;
}
