#ifndef TRANSACTION_H
#define TRANSACTION_H

#include <iostream>
#include <string>
using namespace std;

class Transaction
{
private:
    int transactionID;
    int accountNumber;
    string transactionType;
    double amount;
    string date;

public:
    Transaction()
    {
        transactionID = 0;
        accountNumber = 0;
        transactionType = "";
        amount = 0;
        date = "";
    }

    Transaction(int id, int num, string type,double money, string d)
    {
        transactionID = id;
        accountNumber = num;
        transactionType = type;
        amount = money;
        date = d;
    }

    void setTransactionID(int id)
    {
        transactionID = id;
    }

    void setAccountNumber(int num)
    {
        accountNumber = num;
    }

    void setTransactionType(string type)
    {
        transactionType = type;
    }

    void setAmount(double money)
    {
        amount = money;
    }

    void setDate(string d)
    {
        date = d;
    }

    int getTransactionID() const
    {
        return transactionID;
    }

    int getAccountNumber() const
    {
        return accountNumber;
    }

    string getTransactionType() const
    {
        return transactionType;
    }

    double getAmount() const
    {
        return amount;
    }

    string getDate() const
    {
        return date;
    }

    void displayTransactionInfo() const
    {
        cout << "Transaction ID : " << transactionID << endl;
        cout << "Account Number : " << accountNumber << endl;
        cout << "Type : " << transactionType << endl;
        cout << "Amount : " << amount << endl;
        cout << "Date : " << date << endl;
    }
};

#endif
