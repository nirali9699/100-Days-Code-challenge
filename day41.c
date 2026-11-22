#include <stdio.h>

int main(void) {
    int number, first, last, divisor = 1;
    int result;

    printf("Enter a non-negative integer: ");
    if (scanf("%d", &number) != 1 || number < 0) {
        printf("Please enter a non-negative integer.\n");
        return 1;
    }

    if (number < 10) {
        result = number; 
    } else {
        last = number % 10;

        
        while (number / divisor >= 10) {
            divisor *= 10;
        }

        first = number / divisor;

        
        result = last * divisor
               + (number % divisor - last) / 10 * 10
               + first;
    }

    printf("After swapping the first and last digits: %d\n", result);

    return 0;
}