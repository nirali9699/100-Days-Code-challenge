#include <stdio.h>

int main(void) {
    char text[1000];
    int length = 0;

    printf("Enter a string: ");
    if (fgets(text, sizeof(text), stdin) == NULL) {
        printf("Input error.\n");
        return 1;
    }
    while (text[length] != '\0' && text[length] != '\n') {
        length++;
    }
    for (int start = 0, end = length - 1; start < end; start++, end--) {
        char temp = text[start];
        text[start] = text[end];
        text[end] = temp;
    }

    text[length] = '\0';
    printf("Reversed string: %s\n", text);

    return 0;
}