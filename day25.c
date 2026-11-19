#include <stdio.h>

int main(void) {
    double num1, num2;
    char operator;

    printf("Enter an expression (e.g., 8 + 2): ");
    if (scanf("%lf %c %lf", &num1, &operator, &num2) != 3) {
        printf("Invalid input.\n");
        return 1;
    }

    switch (operator) {
        case '+':
            printf("Result: %.2f\n", num1 + num2);
            break;
        case '-':
            printf("Result: %.2f\n", num1 - num2);
            break;
        case '*':
            printf("Result: %.2f\n", num1 * num2);
            break;
        case '/':
            if (num2 == 0) {
                printf("Error: division by zero.\n");
                return 1;
            }
            printf("Result: %.2f\n", num1 / num2);
            break;
        case '%':
            if (num2 == 0) {
                printf("Error: modulo by zero.\n");
                return 1;
            }
            printf("Result: %.0f\n", (int)num1 % (int)num2);
            break;
        default:
            printf("Invalid operator. Use +, -, *, /, or %%.\n");
    }

    return 0;
}