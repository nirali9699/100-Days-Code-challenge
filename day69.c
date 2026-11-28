#include <stdio.h>

int main(void) {
    int n;

    printf("Enter the number of elements: ");
    if (scanf("%d", &n) != 1 || n < 2) {
        printf("Enter at least two elements.\n");
        return 1;
    }

    int largest, secondLargest;
    int value;

    printf("Enter %d integers:\n", n);

    if (scanf("%d", &largest) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    secondLargest = largest;
    int hasSecondLargest = 0;

    for (int i = 1; i < n; i++) {
        if (scanf("%d", &value) != 1) {
            printf("Invalid input.\n");
            return 1;
        }

        if (value > largest) {
            secondLargest = largest;
            largest = value;
            hasSecondLargest = 1;
        } else if (value < largest &&
                   (!hasSecondLargest || value > secondLargest)) {
            secondLargest = value;
            hasSecondLargest = 1;
        }
    }

    if (hasSecondLargest) {
        printf("Second-largest distinct element: %d\n", secondLargest);
    } else {
        printf("There is no second-largest distinct element.\n");
    }

    return 0;
}