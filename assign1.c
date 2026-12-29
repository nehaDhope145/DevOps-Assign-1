#include <stdio.h>
#include <math.h> // Required for fmod()

int main() {
    char operator;
    char choice;
    double num1, num2, result;

    do {
        // Prompt user for the operator
        printf("\nEnter an operator (+, -, *, /, %%): ");
        scanf(" %c", &operator);

        // Prompt user for two numbers
        printf("Enter two numbers: ");
        scanf("%lf %lf", &num1, &num2);

        // Perform calculation based on operator
        switch (operator) {
            case '+':
                result = num1 + num2;
                printf("%.2lf + %.2lf = %.2lf\n", num1, num2, result);
                break;

            case '-':
                result = num1 - num2;
                printf("%.2lf - %.2lf = %.2lf\n", num1, num2, result);
                break;

            case '*':
                result = num1 * num2;
                printf("%.2lf * %.2lf = %.2lf\n", num1, num2, result);
                break;

            case '/':
                if (num2 != 0) {
                    result = num1 / num2;
                    printf("%.2lf / %.2lf = %.2lf\n", num1, num2, result);
                } else {
                    printf("Error! Division by zero is not allowed.\n");
                }
                break;

            case '%':
                if (num2 != 0) {
                    result = fmod(num1, num2);
                    printf("%.2lf %% %.2lf = %.2lf\n", num1, num2, result);
                } else {
                    printf("Error! Modulo by zero is not allowed.\n");
                }
                break;

            default:
                printf("Error! Invalid operator entered.\n");
        }

        // Ask user if they want to continue
        printf("\nDo you want to perform another calculation? (y/n): ");
        scanf(" %c", &choice);

    } while (choice == 'y' || choice == 'Y');

    printf("Calculator exited. Goodbye!\n");

    return 0;
}
