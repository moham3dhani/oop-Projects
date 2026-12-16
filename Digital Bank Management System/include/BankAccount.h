#ifndef BANKACCOUNT_H
#define BANKACCOUNT_H

#include <iostream>
#include <string>
using namespace std;

class BankAccount
{
protected :
    int accountNumber;
    string accountHolder;
    double balance;
    string phoneNumber;

public :
    BankAccount(int num, string name, double bal, string phone)
    {
        accountNumber = num;
        accountHolder = name;
        balance = bal;
        phoneNumber = phone;
    }

    virtual ~BankAccount() {}

    void setAccountNumber(int num)
    {
        accountNumber = num;
    }

    void setAccountHolder(string name)
    {
        accountHolder = name;
    }

    void setBalance(double bal)
    {
        if (bal >= 0)
            balance = bal;
    }

    void setPhoneNumber(string phone)
    {
        phoneNumber = phone;
    }

    int getAccountNumber() const
    {
        return accountNumber;
    }

    string getAccountHolder() const
    {
        return accountHolder;
    }

    double getBalance() const
    {
        return balance;
    }

    string getPhoneNumber() const
    {
        return phoneNumber;
    }

    virtual bool deposit(double amount)
    {
        if (amount <= 0)
            return false;

        balance += amount;
        return true;
    }

    virtual bool withdraw(double amount)
    {
        if (amount <= 0 || amount > balance)
            return false;

        balance -= amount;
        return true;
    }

    virtual void displayInfo() const
    {
        cout << "Account Number: " << accountNumber << endl;
        cout << "Account Holder: " << accountHolder << endl;
        cout << "Balance: " << balance << endl;
        cout << "Phone Number: " << phoneNumber << endl;
    }

    virtual double calculateAnnualReturn() const = 0;
};

#endif
