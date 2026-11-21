#include <stdio.h>

int main(void) {
    int a, b;
    int x, y;

    printf("Enter two positive integers: ");
    if (scanf("%d %d", &a, &b) != 2 || a <= 0 || b <= 0) {
        printf("Please enter two positive integers.\n");
        return 1;
    }

    x = a;
    y = b;

    /* Find the GCD using the Euclidean algorithm. */
    while (y != 0) {
        int remainder = x % y;
        x = y;
        y = remainder;
    }

    /* LCM(a, b) = (a / GCD) * b */
    printf("LCM of %d and %d is %d\n", a, b, (a / x) * b);

    return 0;
}