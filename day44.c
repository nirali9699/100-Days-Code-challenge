#include <stdio.h>

int main(void) {
    int n;
    double sum = 0.0;

    printf("Enter the number of terms: ");
    if (scanf("%d", &n) != 1 || n < 0) {
        printf("Please enter a non-negative integer.\n");
        return 1;
    }

    for (int i = 1; i <= n; i++) {
        int numerator = 2 * i - 1;
        int denominator = (i == 1) ? 1 : 2 * i;
        sum += (double)numerator / denominator;
    }

    printf("Sum of the first %d terms: %.4f\n", n, sum);

    return 0;
}