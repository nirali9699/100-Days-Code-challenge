#include <stdio.h>

int main(void) {
    char text[1000];

    printf("Enter a string: ");
    if (fgets(text, sizeof(text), stdin) == NULL) {
        printf("Input error.\n");
        return 1;
    }

    for (int i = 0; text[i] != '\0' && text[i] != '\n'; i++) {
        if (text[i] >= 'a' && text[i] <= 'z') {
            text[i] = text[i] - 'a' + 'A';  // lowercase to uppercase
        } else if (text[i] >= 'A' && text[i] <= 'Z') {
            text[i] = text[i] - 'A' + 'a';  // uppercase to lowercase
        }
    }

    printf("String with toggled case: %s", text);
    return 0;
}