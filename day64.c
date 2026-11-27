#include <stdio.h>

int main(void) {
    long long number;
    int counts[10] = {0};

    printf("Enter an integer: ");
    if (scanf("%lld", &number) != 1) {
        printf("Invalid input.\n");
        return 1;
    }
    if (number == 0) {
        counts[0] = 1;
    } else {
        while (number != 0) {
            int digit = (int)(number % 10);
            if (digit < 0) digit = -digit;
            counts[digit]++;
            number /= 10;
        }
    }
    int mostFrequent = 0;
    for (int digit = 1; digit <= 9; digit++) {
        if (counts[digit] > counts[mostFrequent]) {
            mostFrequent = digit;
        }
    }
    printf("Digit that occurs most often: %d\n", mostFrequent);
    printf("Occurrences: %d\n", counts[mostFrequent]);
    return 0;
}