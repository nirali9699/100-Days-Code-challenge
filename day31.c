#include <stdio.h>

int main(void) {
    unsigned int number;
    int binary[sizeof(unsigned int) * 8];
    int count = 0;

    printf("Enter a non-negative integer: ");
    if (scanf("%u", &number) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    if (number == 0) {
        printf("Binary: 0\n");
        return 0;
    }

    while (number > 0) {
        binary[count++] = number % 2;
        number /= 2;
    }

    printf("Binary: ");
    for (int i = count - 1; i >= 0; i--) {
        printf("%d", binary[i]);
    }
    printf("\n");

    return 0;
}