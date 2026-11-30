#include <stdio.h>

int main(void) {
    int rowsA, colsA, rowsB, colsB;

    printf("Enter rows and columns of the first matrix: ");
    if (scanf("%d %d", &rowsA, &colsA) != 2 ||
        rowsA <= 0 || colsA <= 0) {
        printf("Invalid dimensions.\n");
        return 1;
    }

    printf("Enter rows and columns of the second matrix: ");
    if (scanf("%d %d", &rowsB, &colsB) != 2 ||
        rowsB <= 0 || colsB <= 0) {
        printf("Invalid dimensions.\n");
        return 1;
    }

    if (colsA != rowsB) {
        printf("Matrices cannot be multiplied: columns of the first must equal rows of the second.\n");
        return 1;
    }

    int first[rowsA][colsA];
    int second[rowsB][colsB];
    long long product[rowsA][colsB];

    printf("Enter the elements of the first matrix:\n");
    for (int i = 0; i < rowsA; i++) {
        for (int j = 0; j < colsA; j++) {
            if (scanf("%d", &first[i][j]) != 1) {
                printf("Invalid input.\n");
                return 1;
            }
        }
    }

    printf("Enter the elements of the second matrix:\n");
    for (int i = 0; i < rowsB; i++) {
        for (int j = 0; j < colsB; j++) {
            if (scanf("%d", &second[i][j]) != 1) {
                printf("Invalid input.\n");
                return 1;
            }
        }
    }

    for (int i = 0; i < rowsA; i++) {
        for (int j = 0; j < colsB; j++) {
            product[i][j] = 0;
            for (int k = 0; k < colsA; k++) {
                product[i][j] += (long long)first[i][k] * second[k][j];
            }
        }
    }

    printf("Product matrix:\n");
    for (int i = 0; i < rowsA; i++) {
        for (int j = 0; j < colsB; j++) {
            printf("%lld ", product[i][j]);
        }
        printf("\n");
    }

    return 0;
}