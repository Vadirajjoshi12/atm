#include <stdio.h>

void login()
{
    int pin;

    printf("Enter ATM PIN: ");
    scanf("%d", &pin);

    if(pin == 1234)
        printf("Login Successful\n");
    else
        printf("Invalid PIN\n");
}