#include <stdio.h>

int main(void) {
    int n, value;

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

    printf("Enter the value to delete: ");
    if (scanf("%d", &value) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    int index = -1;
    for (int i = 0; i < n; i++) {
        if (array[i] == value) {
            index = i;
            break;
        }
    }

    if (index == -1) {
        printf("%d was not found in the array.\n", value);
        return 0;
    }
    for (int i = index; i < n - 1; i++) {
        array[i] = array[i + 1];
    }
    n--;
    printf("Array after deletion:\n");
    for (int i = 0; i < n; i++) {
        printf("%d ", array[i]);
    }
    printf("\n");
    return 0;
}