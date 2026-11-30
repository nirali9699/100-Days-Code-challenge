#include <stdio.h>

int main(void) {
    char text[1000];

    printf("Enter a string: ");
    if (fgets(text, sizeof(text), stdin) == NULL) {
        printf("Input error.\n");
        return 1;
    }

    for (int i = 0; text[i] != '\0' && text[i] != '\n'; i++) {
        printf("%c\n", text[i]);
    }

    return 0;
}