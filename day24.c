#include <stdio.h>

int main(void) {
    int units;
    double bill = 0;

    printf("Enter units consumed: ");
    if (scanf("%d", &units) != 1 || units < 0) {
        printf("Please enter a valid, non-negative number of units.\n");
        return 1;
    }

    if (units > 300) {
        bill += (units - 300) * 12;
        units = 300;
    }
    if (units > 200) {
        bill += (units - 200) * 10;
        units = 200;
    }
    if (units > 100) {
        bill += (units - 100) * 7;
        units = 100;
    }
    bill += units * 5;

    printf("Electricity bill: ₹%.2f\n", bill);

    return 0;
}