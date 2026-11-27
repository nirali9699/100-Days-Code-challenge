#include <stdio.h>

int main(void) {
    int n, target;
    printf("Enter the number of elements: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("Invalid array size.\n");
        return 1;
    }
    int array[n];

    printf("Enter %d elements in sorted order:\n", n);
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &array[i]) != 1) {
            printf("Invalid input.\n");
            return 1;
        }
    }
    printf("Enter the value to search for: ");
    if (scanf("%d", &target) != 1) {
        printf("Invalid input.\n");
        return 1;
    }
    int left = 0;
    int right = n - 1;
    int foundIndex = -1;
    while (left <= right) {
        int middle = left + (right - left) / 2;

        if (array[middle] == target) {
            foundIndex = middle;
            break;
        } else if (array[middle] < target) {
            left = middle + 1;
        } else {
            right = middle - 1;
        }
    }
    if (foundIndex != -1) {
        printf("%d found at index %d.\n", target, foundIndex);
    } else {
        printf("%d was not found.\n", target);
    }
    return 0;
}