#include <stdio.h>

int main()
{
    int balance, withdraw;
    printf("Enter your Balance: ");
    scanf("%d", &balance);
    printf("Enter Withdrawal Amount: ");
    scanf("%d", &withdraw);

    if(withdraw> balance)
    {
        printf("Insufficient Balance");
    }
    else if(withdraw%100==0)
    {
        printf("Remaining balance: %d", balance - withdraw);
    }
    else
    {
        printf("Invalid Denomination");
    }

    return 0;
}

