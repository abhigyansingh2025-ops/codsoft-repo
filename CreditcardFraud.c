#include <stdio.h>

int main() {
    float amount;
    int internationalTransaction;
    int unusualLocation;
    int multipleTransactions;
    int fraudScore = 0; 

    printf("Credit Card Fraud Detection System\n");

    printf("Enter transaction amount: ");
    scanf("%f", &amount);

    printf("International Transaction? (1=Yes, 0=No): ");
    scanf("%d", &internationalTransaction);

    printf("Unusual Location? (1=Yes, 0=No): ");
    scanf("%d", &unusualLocation);

    printf("Multiple Transactions in Short Time? (1=Yes, 0=No): ");
    scanf("%d", &multipleTransactions);

    

    if (amount > 50000)
        fraudScore++;

    if (internationalTransaction)
        fraudScore++;

    if (unusualLocation)
        fraudScore++;

    if (multipleTransactions)
        fraudScore++;

    printf("\nResult:\n");

    if (fraudScore >= 2)
        printf("Fraudulent Transaction Detected!\n");
    else
        printf("Genuine Transaction.\n");

    return 0;
}
