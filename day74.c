#include <stdio.h>

int main(void) {
    int rows, columns;

    printf("Enter the number of rows and columns: ");
    if (scanf("%d %d", &rows, &columns) != 2 ||
        rows <= 0 || columns <= 0) {
        printf("Invalid matrix dimensions.\n");
        return 1;
    }

    int matrix[rows][columns];

    printf("Enter the matrix elements:\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < columns; j++) {
            if (scanf("%d", &matrix[i][j]) != 1) {
                printf("Invalid input.\n");
                return 1;
            }
        }
    }

    printf("Transpose of the matrix:\n");
    for (int j = 0; j < columns; j++) {
        for (int i = 0; i < rows; i++) {
            printf("%d ", matrix[i][j]);
        }
        printf("\n");
    }

    return 0;
}