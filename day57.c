#include <stdio.h>

int main(void) {
    int n;
    long long sum = 0;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    int array[n];

    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &array[i]);
        sum += array[i];
    }

    printf("Sum = %lld\n", sum);
    return 0;
}