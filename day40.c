#include <stdio.h>

int main(void) {
    char binary[100];

    printf("Enter a binary number: ");
    if (scanf("%99s", binary) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    for (int i = 0; binary[i] != '\0'; i++) {
        if (binary[i] == '0') {
            binary[i] = '1';
        } else if (binary[i] == '1') {
            binary[i] = '0';
        } else {
            printf("Invalid input: enter only 0s and 1s.\n");
            return 1;
        }
    }

    printf("1's complement: %s\n", binary);
    return 0;
}