#include <stdio.h>

int main(void) {
    int lateDays;
    int fine = 0;

    printf("Enter the number of days late: ");
    if (scanf("%d", &lateDays) != 1 || lateDays < 0) {
        printf("Please enter a valid, non-negative number of days.\n");
        return 1;
    }

    if (lateDays > 30) {
        printf("Membership Cancelled.\n");
    } else {
        if (lateDays > 10) {
            fine += (lateDays - 10) * 6;
            lateDays = 10;
        }
        if (lateDays > 5) {
            fine += (lateDays - 5) * 4;
            lateDays = 5;
        }
        fine += lateDays * 2;

        printf("Library fine: ₹%d\n", fine);
    }

    return 0;
}