#include <stdio.h>
#include <math.h> // Required for fmod()

//Simple Calculator Program
int main() {
    char operator;
    double num1, num2, result;

    // Prompt user for the operator
    printf("Enter an operator (+, -, *, /, %%): ");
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

    return 0;
}
