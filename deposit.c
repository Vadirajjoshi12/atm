#include <stdio.h>

float balance = 5000;

void deposit()
{
    float amount;

    printf("Enter amount to deposit: ");
    scanf("%f", &amount);

    balance += amount;

    printf("Deposit Successful\n");
    printf("Current Balance = %.2f\n", balance);
}