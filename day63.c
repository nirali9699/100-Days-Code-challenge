#include <stdio.h>

int main(void) {
    int n1, n2;

    printf("Enter the number of elements in the first array: ");
    scanf("%d", &n1);

    printf("Enter the number of elements in the second array: ");
    scanf("%d", &n2);

    if (n1 < 0 || n2 < 0) {
        printf("Array sizes cannot be negative.\n");
        return 1;
    }

    int first[n1], second[n2], merged[n1 + n2];

    printf("Enter %d elements for the first array:\n", n1);
    for (int i = 0; i < n1; i++) {
        scanf("%d", &first[i]);
        merged[i] = first[i];
    }

    printf("Enter %d elements for the second array:\n", n2);
    for (int i = 0; i < n2; i++) {
        scanf("%d", &second[i]);
        merged[n1 + i] = second[i];
    }

    printf("Merged array: ");
    for (int i = 0; i < n1 + n2; i++) {
        printf("%d ", merged[i]);
    }
    printf("\n");

    return 0;
}