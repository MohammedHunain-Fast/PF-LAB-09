#include <stdio.h>

float calculateRentalCost(int rentalDays, int kilometersDriven);

int main() {
    int rentalDays, kilometersDriven;

    printf("Enter the number of rental days: ");
    scanf("%d", &rentalDays);
    printf("Enter the number of kilometers driven: ");
    scanf("%d", &kilometersDriven);

    float finalCost = calculateRentalCost(rentalDays, kilometersDriven);

    printf("Final rental cost: %.2f\n", finalCost);

    return 0;
}

float calculateRentalCost(int rentalDays, int kilometersDriven) {
    float baseCost = rentalDays * 40;
    float mileageCost = 0;

    if (kilometersDriven > rentalDays * 100) {
        mileageCost = (kilometersDriven - (rentalDays * 100)) * 0.25;
    }

    float totalCost = baseCost + mileageCost;

    if (rentalDays >= 7) {
        totalCost *= 0.90;
    }

    return totalCost;
}
