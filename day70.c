#include <stdio.h>

void reverse(int array[], int start, int end) {
    while (start < end) {
        int temp = array[start];
        array[start] = array[end];
        array[end] = temp;
        start++;
        end--;
    }
}
int main(void) {
    int n;
    long long k;

    printf("Enter the number of elements: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("Invalid array size.\n");
        return 1;
    }

    int array[n];

    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &array[i]) != 1) {
            printf("Invalid input.\n");
            return 1;
        }
    }

    printf("Enter k: ");
    if (scanf("%lld", &k) != 1) {
        printf("Invalid input.\n");
        return 1;
    }
    k %= n;
    if (k < 0) {
        k += n;
    }
    reverse(array, 0, n - 1);
    reverse(array, 0, (int)k - 1);
    reverse(array, (int)k, n - 1);
    printf("Array after rotation:\n");
    for (int i = 0; i < n; i++) {
        printf("%d ", array[i]);
    }
    printf("\n");
    return 0;
}