#ifndef SAVINGSACCOUNT_H
#define SAVINGSACCOUNT_H

#include "BankAccount.h"

class SavingsAccount : public BankAccount
{
private:
    double interestRate;
    double minimumBalance;

public:
    SavingsAccount(int num, string name, double bal,string phone, double rate, double minimum)
    : BankAccount(num, name, bal, phone)
    {
        interestRate = rate;
        minimumBalance = minimum;
    }

    void setInterestRate(double rate)
    {
        if (rate >= 0)
            interestRate = rate;
    }

    void setMinimumBalance(double minimum)
    {
        if (minimum >= 0)
            minimumBalance = minimum;
    }

    double getInterestRate() const
    {
        return interestRate;
    }

    double getMinimumBalance() const
    {
        return minimumBalance;
    }

    bool withdraw(double amount) override
    {
        if (amount <= 0 || balance - amount < minimumBalance)
        {
            cout << "Cannot withdraw this amount!" << endl;
            return false;
        }

        balance -= amount;
        return true;
    }

    double calculateAnnualReturn() const override
    {
        return balance * interestRate / 100;
    }

    void displayInfo() const override
    {
        cout << "--- Savings Account ---" << endl;

        BankAccount::displayInfo();

        cout << "Interest Rate: " << interestRate << " %" << endl;
        cout << "Minimum Balance: " << minimumBalance << endl;
    }
};

#endif
