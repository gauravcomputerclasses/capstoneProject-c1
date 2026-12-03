#include <stdio.h>
#include "account.h"

// DUMMY FNC

void createAccount();
void depositMoney();
void withdrawMoney();
void checkBalance();
void transactionHistory();

int main()
{

    int choice = 1;

    while (choice != 6)
    {
        printf("\n");
        printf("--------------------------\n");
        printf("BANKING MANAGEMENT SYSTEM\n");
        printf("--------------------------\n");

        printf("1. Create New Account \n");
        printf("2. Deposit Money \n");
        printf("3. Withdraw Money \n");
        printf("4. Check Account Balance \n");
        printf("5. Transaction History \n");
        printf("6. Exit \n");

        printf("--------------------------\n");
        printf("Enter Your Choice ");
        scanf("%d", &choice);

        if (choice == 1)
        {
            createAccount();
            break;
        }

        else if (choice == 2)
        {
            // depositMoney();
            break;
        }

        else if (choice == 3)
        {
            // withdrawMoney();
            break;
        }

        else if (choice == 4)
        {
            // checkBalance();
            break;
        }

        else if (choice == 5)
        {
            // transactionHistory();
            break;
        }

        else if (choice == 6)
        {
            printf("Thankyou For choosing, Bank Matsya !");
            break;
        }

        else
        {
            printf("Invalid Choice Please Retry !!!");
        }
    }

    return 0;
}