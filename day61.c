#include <stdio.h>

int main(void) {
    int n, target, foundAt = -1;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Array size must be positive.\n");
        return 1;
    }

    int array[n];

    printf("Enter %d integers:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &array[i]);
    }

    printf("Enter the element to search for: ");
    scanf("%d", &target);

    for (int i = 0; i < n; i++) {
        if (array[i] == target) {
            foundAt = i;
            break;
        }
    }

    if (foundAt != -1) {
        printf("%d found at position %d.\n", target, foundAt + 1);
    } else {
        printf("%d not found.\n", target);
    }

    return 0;
}