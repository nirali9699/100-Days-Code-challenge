#include <stdio.h>

int main(void) {
    int a, b;

    printf("Enter two positive integers: ");
    if (scanf("%d %d", &a, &b) != 2 || a <= 0 || b <= 0) {
        printf("Please enter two positive integers.\n");
        return 1;
    }

    /* Euclidean algorithm */
    while (b != 0) {
        int remainder = a % b;
        a = b;
        b = remainder;
    }

    printf("HCF (GCD): %d\n", a);

    return 0;
}