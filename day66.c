#include <stdio.h>

int main(void) {
    int n, value;

    printf("Enter the number of elements: ");
    if (scanf("%d", &n) != 1 || n < 0) {
        printf("Invalid array size.\n");
        return 1;
    }

    int array[n + 1];

    printf("Enter %d elements in ascending order:\n", n);
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &array[i]) != 1) {
            printf("Invalid input.\n");
            return 1;
        }
    }

    printf("Enter the element to insert: ");
    if (scanf("%d", &value) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    int position = n;
    while (position > 0 && array[position - 1] > value) {
        array[position] = array[position - 1];
        position--;
    }

    array[position] = value;
    n++;

    printf("Array after insertion:\n");
    for (int i = 0; i < n; i++) {
        printf("%d ", array[i]);
    }
    printf("\n");

    return 0;
}