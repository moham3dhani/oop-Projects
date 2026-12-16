#ifndef CURRENTACCOUNT_H
#define CURRENTACCOUNT_H

#include "BankAccount.h"

class CurrentAccount : public BankAccount
{
private:
    double overdraftLimit;
    double transactionFee;

public:
    CurrentAccount(int num, string name, double bal,string phone, double limit, double fee)
    : BankAccount(num, name, bal, phone)
    {

        overdraftLimit = limit;
        transactionFee = fee;
    }

    void setOverdraftLimit(double limit)
    {
        if (limit >= 0)
            overdraftLimit = limit;
    }

    void setTransactionFee(double fee)
    {
        if (fee >= 0)
            transactionFee = fee;
    }

    double getOverdraftLimit() const
    {
        return overdraftLimit;
    }

    double getTransactionFee() const
    {
        return transactionFee;
    }

    bool withdraw(double amount) override
    {
        if (amount <= 0)
            return false;

        double total = amount + transactionFee;

        if (balance - total < -overdraftLimit)
        {
            cout << "Overdraft limit exceeded!" << endl;
            return false;
        }

        balance -= total;
        return true;
    }

    double calculateAnnualReturn() const override
    {
        return 0;
    }

    void displayInfo() const override
    {
        cout << "--- Current Account ---" << endl;

        BankAccount::displayInfo();

        cout << "Overdraft Limit: " << overdraftLimit << endl;
        cout << "Transaction Fee: " << transactionFee << endl;
    }
};

#endif
