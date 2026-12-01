#include <stdio.h>

int main(void) {
    char text[1000];
    int length = 0;
    int isPalindrome = 1;

    printf("Enter a string: ");
    if (fgets(text, sizeof(text), stdin) == NULL) {
        printf("Input error.\n");
        return 1;
    }
    while (text[length] != '\0' && text[length] != '\n') {
        length++;
    }
    int left = 0;
    int right = length - 1;

    while (left < right) {
        if (text[left] != text[right]) {
            isPalindrome = 0;
            break;
        }
        left++;
        right--;
    }
    if (isPalindrome) {
        printf("The string is a palindrome.\n");
    } else {
        printf("The string is not a palindrome.\n");
    }
    return 0;
}