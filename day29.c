#include <stdio.h>

int main(void) {
    int n;
    unsigned long long factorial = 1;

    printf("Enter a non-negative integer: ");
    if (scanf("%d", &n) != 1 || n < 0) {
        printf("Please enter a non-negative integer.\n");
        return 1;
    }

    for (int i = 1; i <= n; i++) {
        factorial *= (unsigned long long)i;
    }

    printf("%d! = %llu\n", n, factorial);

    return 0;
}