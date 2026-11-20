#include <stdio.h>

int main(void) {
    int number, reversed = 0;

    printf("Enter an integer: ");
    if (scanf("%d", &number) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    int original = number;

    while (number != 0) {
        int digit = number % 10;
        reversed = reversed * 10 + digit;
        number /= 10;
    }

    printf("Reverse of %d is %d\n", original, reversed);

    return 0;
}