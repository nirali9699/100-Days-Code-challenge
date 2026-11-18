#include <stdio.h>

int main(void) {
    double costPrice, sellingPrice, difference, percentage;

    printf("Enter cost price and selling price: ");
    if (scanf("%lf %lf", &costPrice, &sellingPrice) != 2) {
        printf("Invalid input.\n");
        return 1;
    }

    if (costPrice <= 0) {
        printf("Cost price must be greater than zero.\n");
        return 1;
    }

    difference = sellingPrice - costPrice;

    if (difference > 0) {
        percentage = (difference / costPrice) * 100;
        printf("Profit: %.2f%%\n", percentage);
    } else if (difference < 0) {
        percentage = (-difference / costPrice) * 100;
        printf("Loss: %.2f%%\n", percentage);
    } else {
        printf("No profit, no loss.\n");
    }

    return 0;
}