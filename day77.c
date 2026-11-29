#include <stdio.h>

int main(void) {
    int n;

    printf("Enter the order of the square matrix: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("Invalid matrix size.\n");
        return 1;
    }

    int matrix[n][n];

    printf("Enter the matrix elements:\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (scanf("%d", &matrix[i][j]) != 1) {
                printf("Invalid input.\n");
                return 1;
            }
        }
    }

    int allDistinct = 1;

    for (int i = 0; i < n && allDistinct; i++) {
        for (int j = i + 1; j < n; j++) {
            if (matrix[i][i] == matrix[j][j]) {
                allDistinct = 0;
                break;
            }
        }
    }

    if (allDistinct) {
        printf("All main diagonal elements are distinct.\n");
    } else {
        printf("Main diagonal elements are not all distinct.\n");
    }

    return 0;
}