#include <stdio.h>

int main(void) {
    char text[1000];
    int vowels = 0;
    int consonants = 0;

    printf("Enter a string: ");
    if (fgets(text, sizeof(text), stdin) == NULL) {
        printf("Input error.\n");
        return 1;
    }

    for (int i = 0; text[i] != '\0' && text[i] != '\n'; i++) {
        char ch = text[i];
        if (ch >= 'A' && ch <= 'Z') {
            ch = ch - 'A' + 'a';
        }

        if (ch >= 'a' && ch <= 'z') {
            if (ch == 'a' || ch == 'e' || ch == 'i' ||
                ch == 'o' || ch == 'u') {
                vowels++;
            } else {
                consonants++;
            }
        }
    }

    printf("Vowels: %d\n", vowels);
    printf("Consonants: %d\n", consonants);

    return 0;
}