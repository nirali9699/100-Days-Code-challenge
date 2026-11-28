#include <stdio.h>

int main(void) {
    int rows, columns;
    long long sum = 0;

    printf("Enter the number of rows and columns: ");
    if (scanf("%d %d", &rows, &columns) != 2 ||
        rows <= 0 || columns <= 0) {
        printf("Invalid matrix dimensions.\n");
        return 1;
    }

    printf("Enter the matrix elements:\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < columns; j++) {
            int element;
            if (scanf("%d", &element) != 1) {
                printf("Invalid input.\n");
                return 1;
            }
            sum += element;
        }
    }

    printf("Sum of all matrix elements: %lld\n", sum);

    return 0;
}