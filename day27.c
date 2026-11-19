#include <stdio.h>

int main(void) {
    int n;
    long long sum = 0;

    printf("Enter how many odd numbers to sum: ");
    if (scanf("%d", &n) != 1 || n < 0) {
        printf("Please enter a non-negative integer.\n");
        return 1;
    }

    for (int i = 1; i <= n; i++) {
        sum += 2 * i - 1;
    }

    printf("Sum of the first %d odd numbers: %lld\n", n, sum);

    return 0;
}