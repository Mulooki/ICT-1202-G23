#include <stdio.h>

int main(void) {
    float num1, num2, result;
    int option;

    printf("Enter first number: ");
    if (scanf("%f", &num1) != 1) {
        printf("Invalid number input.\n");
        return 1;
    }

    printf("Enter second number: ");
    if (scanf("%f", &num2) != 1) {
        printf("Invalid number input.\n");
        return 1;
    }

    printf("\nOperations Available:\n");
    printf("Choose one option (1-4)\n1-Add, \t2-Subtract, \t3-Divide, \t4-Multiply\n");
    if (scanf("%d", &option) != 1) {
        printf("Invalid option input.\n");
        return 1;
    }

    switch (option) {
        case 1:
            result = num1 + num2;
            printf("Sum of %.1f and %.1f = %.1f\n", num1, num2, result);
            break;
        case 2:
            result = num1 - num2;
            printf("Difference of %.1f and %.1f = %.1f\n", num1, num2, result);
            break;
        case 3:
            if (num2 == 0.0f) {
                printf("Error: cannot divide by zero.\n");
            } else {
                result = num1 / num2;
                printf("Quotient of %.1f and %.1f = %.1f\n", num1, num2, result);
            }
            break;
        case 4:
            result = num1 * num2;
            printf("Product of %.1f and %.1f = %.1f\n", num1, num2, result);
            break;
        default:
            printf("Invalid option.\n");
            break;
    }

    return 0;
}
