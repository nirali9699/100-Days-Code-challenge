#include <stdio.h>

int main(void) {
    int number;
    int product = 1;
    int foundOddDigit = 0;

    printf("Enter an integer: ");
    if (scanf("%d", &number) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    if (number < 0) {
        number = -number;
    }

    while (number > 0) {
        int digit = number % 10;

        if (digit % 2 != 0) {
            product *= digit;
            foundOddDigit = 1;
        }

        number /= 10;
    }

    if (foundOddDigit) {
        printf("Product of odd digits: %d\n", product);
    } else {
        printf("There are no odd digits in the number.\n");
    }

    return 0;
}