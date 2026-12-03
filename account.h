// STRUCTURE OR DEFINATION OF ACCOUNT

// header gaurd
#ifndef ACCOUNT_H
#define ACCOUNT_H

#define MAX_ACCOUNTS 100

// ACCOUNT STRUCTURE

typedef struct 
{
    int accountNumber;
    char name[50];
    char phone[15];
    float balance;
} Account;

// Function Declartion

void createAccount();
void searchAccount();
void displayAccount(Account acc);

#endif