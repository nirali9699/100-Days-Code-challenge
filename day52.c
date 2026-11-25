#include <stdio.h>

int main(void) {
    int rows[] = {1, 3, 5, 3, 1};

    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < rows[i]; j++) {
            printf("*");
        }
        printf("\n");

        if (i < 4) {
            printf("\n");
        }
    }

    return 0;
}