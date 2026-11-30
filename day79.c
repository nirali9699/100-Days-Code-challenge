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

    printf("Diagonal traversal:\n");

    for (int diagonal = 0; diagonal < rows + columns - 1; diagonal++) {
        int startRow = (diagonal < rows) ? diagonal : rows - 1;
        int endRow = (diagonal - columns + 1 > 0)
                         ? diagonal - columns + 1
                         : 0;

        if (diagonal % 2 == 0) {
            for (int row = startRow; row >= endRow; row--) {
                int column = diagonal - row;
                printf("%d ", matrix[row][column]);
            }
        } else {
            for (int row = endRow; row <= startRow; row++) {
                int column = diagonal - row;
                printf("%d ", matrix[row][column]);
            }
        }
    }

    printf("\n");
    return 0;
}