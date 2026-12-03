#include <stdio.h>
#include <string.h>
#include "account.h"

// temperory storage
// we have created 100 Structure
Account accounts[MAX_ACCOUNTS];
int totalAccounts = 0;
int nextAccountNumber = 1110001;

void createAccount()
{
    // 1. Check If we can create account or not.
    if (totalAccounts >= MAX_ACCOUNTS)
    {
        printf("\n Account limit reached!\n");
        return;
    }

    // 2. Create Account

    Account newAccount;

    printf("\n------Create Account------\n");

    newAccount.accountNumber = nextAccountNumber++;

    printf("Enter Customer Name: ");
    scanf("%49s", newAccount.name);

    printf("Enter Customer Mobile: ");
    scanf("%14s", newAccount.phone);

    printf("Enter Opening Balance: ");
    scanf("%f", &newAccount.balance);

    if (newAccount.balance < 0)
    {
        printf("\n Invalid Opening Balance\n");
        return;
    }

    accounts[totalAccounts] = newAccount;
    totalAccounts++;

    printf("\nACCOUNT CREATED SUCCESSFULLY !\n");
    printf("Account Number %d\n", newAccount.accountNumber);
}

void displayAccount(Account acc)
{
    printf("\n======== ACCOUNT DETAILS ========\n");
    printf("Account Number : %d\n", acc.accountNumber);
    printf("Customer Name  : %s\n", acc.name);
    printf("Phone Number   : %s\n", acc.phone);
    printf("Balance        : %.2f\n", acc.balance);
}

void searchAccount()
{

    int accountNumber;
    int found = 0;

    printf("\n Enter Account Number: ");
    scanf("%d", &accountNumber);

    for (int i = 0; i < totalAccounts; i++)
    {

        if (accounts[i].accountNumber == accountNumber)
        {
            displayAccount(accounts[i]);
            found = 1;
            break;
        }
    }

    if (found == 0)
    {
        printf("\n Account Not Found!\n");
    }
}