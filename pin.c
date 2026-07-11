#include <stdio.h>

void changePin()
{
    int oldPin, newPin;

    printf("Enter Old PIN: ");
    scanf("%d", &oldPin);

    if(oldPin == 1234)
    {
        printf("Enter New PIN: ");
        scanf("%d", &newPin);

        printf("PIN Changed Successfully\n");
    }
    else
    {
        printf("Wrong PIN\n");
    }
}