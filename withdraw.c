#include <stdio.h>

float balance = 5000;

void withdraw()
{
    float amount;

    printf("Enter amount to withdraw: ");
    scanf("%f", &amount);

    if(amount <= balance)
    {
        balance -= amount;
        printf("Please collect your cash.\n");
    }
    else
    {
        printf("Insufficient Balance\n");
    }

    printf("Current Balance = %.2f\n", balance);
}