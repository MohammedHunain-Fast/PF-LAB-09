#include <stdio.h>

float calculateTotalBill(float foodCost, int numberOfPeople);

int main() {
    float foodCost;
    int numberOfPeople;

    printf("Enter the food cost: ");
    scanf("%f", &foodCost);
    printf("Enter the number of people: ");
    scanf("%d", &numberOfPeople);

    float totalBill = calculateTotalBill(foodCost, numberOfPeople);

    printf("Total bill: %.2f\n", totalBill);

    return 0;
}

float calculateTotalBill(float foodCost, int numberOfPeople) {
    float tax = foodCost * 0.08;
    float tip;
    float serviceCharge = 0;

    if (foodCost > 50) {
        tip = foodCost * 0.15;
    } else {
        tip = foodCost * 0.10;
    }

    if (numberOfPeople > 6) {
        serviceCharge = foodCost * 0.05;
    }

    return foodCost + tax + tip + serviceCharge;
}
