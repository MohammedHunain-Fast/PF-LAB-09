#include <stdio.h>

float processTransaction(float remainingLimit, float transactionAmount);

int main() {
    float remainingLimit = 5000.0;
    float transactionAmount;

    printf("Enter the transaction amount: ");
    scanf("%f", &transactionAmount);

    remainingLimit = processTransaction(remainingLimit, transactionAmount);

    printf("Remaining limit: %.2f\n", remainingLimit);

    return 0;
}

float processTransaction(float remainingLimit, float transactionAmount) {
    if (transactionAmount <= remainingLimit) {
        printf("Transaction APPROVED\n");
        return remainingLimit - transactionAmount;
    } else {
        printf("Transaction DECLINED\n");
        return remainingLimit;
    }
}
