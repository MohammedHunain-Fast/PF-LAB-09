#include <stdio.h>

void calculateTax(float grossIncome, float *taxAmount, float *netIncome);

int main() {
    float grossIncome;
    float taxAmount, netIncome;

    printf("Enter the gross income: ");
    scanf("%f", &grossIncome);

    calculateTax(grossIncome, &taxAmount, &netIncome);

    printf("Tax amount: %.2f\n", taxAmount);
    printf("Net income: %.2f\n", netIncome);

    return 0;
}

void calculateTax(float grossIncome, float *taxAmount, float *netIncome) {
    if (grossIncome <= 20000) {
        *taxAmount = 0;
    } else if (grossIncome <= 50000) {
        *taxAmount = (grossIncome - 20000) * 0.10;
    } else {
        *taxAmount = (30000 * 0.10) + (grossIncome - 50000) * 0.20;
    }

    *netIncome = grossIncome - *taxAmount;
}
