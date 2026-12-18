#include <stdio.h>

int main() {
    float cost_price, selling_price;

    printf("Enter cost price: ");
    scanf("%f", &cost_price);

    printf("Enter selling price: ");
    scanf("%f", &selling_price);

    if (selling_price > cost_price)
        printf("Profit = %.3f", selling_price - cost_price);
    else if (cost_price > selling_price)
        printf("Loss = %.3f", cost_price - selling_price);
    else
        printf("No Profit No Loss");

    return 0;
}
