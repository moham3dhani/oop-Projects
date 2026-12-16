#ifndef FIXEDDEPOSITACCOUNT_H
#define FIXEDDEPOSITACCOUNT_H

#include "BankAccount.h"
#include <ctime>

class FixedDepositAccount : public BankAccount
{
private:
    double interestRate;
    int depositPeriodMonths;
    time_t openingTime;

public:
    FixedDepositAccount(int num, string name, double bal,string phone, double rate, int months)
    : BankAccount(num, name, bal, phone)
    {
        interestRate = rate;
        depositPeriodMonths = months;
        openingTime = time(nullptr);
    }

    void setInterestRate(double rate)
    {
        if (rate >= 0)
            interestRate = rate;
    }

    void setDepositPeriodMonths(int months)
    {
        if (months > 0)
            depositPeriodMonths = months;
    }

    double getInterestRate() const
    {
        return interestRate;
    }

    int getDepositPeriodMonths() const
    {
        return depositPeriodMonths;
    }

    bool hasMatured() const
    {
        tm start = *localtime(&openingTime);

        start.tm_mon += depositPeriodMonths;

        time_t maturityDate = mktime(&start);

        return time(nullptr) >= maturityDate;
    }

    bool withdraw(double amount) override
    {
        if (!hasMatured())
        {
            cout << "Deposit period is not finished!" << endl;
            return false;
        }

        return BankAccount::withdraw(amount);
    }

    double calculateAnnualReturn() const override
    {
        return balance * interestRate / 100;
    }

    double calculatePeriodReturn() const
    {
        return calculateAnnualReturn() * depositPeriodMonths / 12.0;
    }

    void displayInfo() const override
    {
        cout << "--- Fixed Deposit Account ---" << endl;

        BankAccount::displayInfo();

        cout << "Interest Rate : " << interestRate << " %" << endl;
        cout << "Deposit Period : " << depositPeriodMonths
             << " months" << endl;

        cout << "Expected Return: "
             << calculatePeriodReturn() << endl;
    }
};

#endif
