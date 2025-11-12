#include <stdio.h>

float calculateTotalCost(float orderAmount, float packageWeight);

int main() {
    float orderAmount, packageWeight;

    printf("Enter the order amount: ");
    scanf("%f", &orderAmount);
    printf("Enter the package weight in kg: ");
    scanf("%f", &packageWeight);

    float totalCost = calculateTotalCost(orderAmount, packageWeight);

    printf("Total cost: %.2f\n", totalCost);

    return 0;
}

float calculateTotalCost(float orderAmount, float packageWeight) {
    float shippingCost = 0;

    if (orderAmount > 100) {
        shippingCost = 0;
    } else {
        if (packageWeight < 2) {
            shippingCost = 10;
        } else if (packageWeight >= 2 && packageWeight <= 5) {
            shippingCost = 15;
        } else {
            shippingCost = 20;
        }
    }

    return orderAmount + shippingCost;
}
