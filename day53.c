#include <stdio.h>

int main(void) {
    int stars[] = {1, 3, 5, 7, 9, 7, 5, 3, 1};

    for (int row = 0; row < 9; row++) {
        for (int col = 0; col < stars[row]; col++) {
            printf("*");
        }
        printf("\n");
    }

    return 0;
}