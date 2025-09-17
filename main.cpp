#include "bits/stdc++.h"
#include <fstream>

using namespace std;
int choice;
class Bank
{
private:
    long long accountNumber;
    char name[50];
    float balance;
public:
    void createAccount();
    void showAccounts();
    void deposit();
    void withdraw();
    void deleteAccount();
};

vector<Bank> accounts;

void Bank ::createAccount()
{
    Bank acc;
    cout << "Enter account number(it contains 5 digit): ";
    cin >> acc.accountNumber;
    while (to_string(acc.accountNumber).size() != 5)
    {
        cout << "\nThe Account Number must contain 5 digit! PLease Try again\n";
        cin >> acc.accountNumber;
    }
    bool f=1;
    for(auto &account : accounts)
    {
        if(account.accountNumber == acc.accountNumber)
        {
            f=0;
            break;
        }
    }
    if (!f)
    {
        cout << "\nexisting account number!, Please enter another: \n";
        createAccount();
    }

    cout << "Enter your name: ";
    cin >> acc.name;

    cout << "Enter initial balance: ";
    cin >> acc.balance;

    cout << "Account Created Successfully\n";
    accounts.push_back(acc);
}
void Bank :: showAccounts()
{
    if(accounts.empty())
    {
        cout << "There is no accounts to show! \n";
    }
    else
    {
        for(int i=0 ; i< accounts.size();i++)
        {
            cout << "Account "<< i+1 << " Number: " << accounts[i].accountNumber << "\n";
            cout << "Account "<< i+1 << " Holder Name: " << accounts[i].name << "\n";
            cout << "Account "<< i+1 << " Balance: " << accounts[i].balance << "\n";
            cout << "--------------------------\n";
        }
    }

}

void Bank::deposit() {
    cout << "Enter the account number: ";
    int AccountNumber; cin >> AccountNumber;
    bool f = 0;
    for(auto &account : accounts)
    {
        if(account.accountNumber == AccountNumber)
        {
            f=1;
            cout << "Enter the amount of money: ";
            int amount; cin >> amount;
            account.balance += amount;
            cout << "\nSuccessful process! new balance = "<< account.balance << "\n";
        }
    }
    if(!f)
    {
        cout << "Not existing account number, Please Try again: ";
        deposit();
    }
}
void Bank::withdraw() {
    cout << "Enter the account number: ";
    int AccountNumber; cin >> AccountNumber;
    bool f = 0;
    for(auto &account : accounts)
    {
        if(account.accountNumber == AccountNumber)
        {
            f=1;
            cout << "Enter the amount of money: ";
            int amount; cin >> amount;
            if(amount > account.balance)
            {
                cout << "\nFailed Process! Your withdraw is more than your balance\n";
                break;
            }
            account.balance -= amount;
            cout << "\nSuccessful process! new balance = "<< account.balance << "\n";
        }
    }
    if(!f)
    {
        cout << "Not existing account number, Please Try again: ";
        withdraw();
    }
}
void Bank::deleteAccount() {
    cout << "Enter the account number: ";
    int AccountNumber; cin >> AccountNumber;
    bool f = 0;
    for(int i=0;i<accounts.size();i++)
    {
        if(accounts[i].accountNumber == AccountNumber)
        {
            f=1;
            accounts.erase(accounts.begin()+i);
            cout << "\nSuccessful process!\n";
            break;
        }
    }
    if(!f)
    {
        cout << "Not existing account number, Please Try again: ";
        deleteAccount();
    }
}

int main()
{
    do {
        cout << "\n===========================\n";
        cout << "   BANK MANAGEMENT SYSTEM  \n";
        cout << "===========================\n\n";
        cout << "PRESS 1 TO CREATE ACCOUNT\n\n";
        cout << "PRESS 2 TO SHOW ACCOUNTS\n\n";
        cout << "PRESS 3 TO DEPOSIT AMOUNT\n\n";
        cout << "PRESS 4 TO WITHDRAW AMOUNT\n\n";
        cout << "PRESS 5 TO DELETE ACCOUNT\n\n";
        cout << "PRESS 6 TO CLOSE THE PROGRAM\n\n";

        Bank acc;
        cin >> choice;
        switch (choice) {
            case 1:
                acc.createAccount();
                break;
            case 2:
                acc.showAccounts();
                break;
            case 3:
                acc.deposit();
                break;
            case 4:
                acc.withdraw();
                break;
            case 5:
                acc.deleteAccount();
                break;
        }
    } while (choice != 6);
    return 0;
}