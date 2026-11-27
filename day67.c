#include <stdio.h>

int main(void) {
    int n, value, position;

    printf("Enter the number of elements: ");
    if (scanf("%d", &n) != 1 || n < 0) {
        printf("Invalid array size.\n");
        return 1;
    }

    int array[n + 1];

    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &array[i]) != 1) {
            printf("Invalid input.\n");
            return 1;
        }
    }

    printf("Enter the value to insert: ");
    if (scanf("%d", &value) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    printf("Enter the position (1 to %d): ", n + 1);
    if (scanf("%d", &position) != 1 || position < 1 || position > n + 1) {
        printf("Invalid position.\n");
        return 1;
    }
    for (int i = n; i >= position; i--) {
        array[i] = array[i - 1];
    }

    array[position - 1] = value;
    n++;

    printf("Array after insertion:\n");
    for (int i = 0; i < n; i++) {
        printf("%d ", array[i]);
    }
    printf("\n");

    return 0;
}