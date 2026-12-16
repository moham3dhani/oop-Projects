#ifndef BANK_H
#define BANK_H

#include "SavingsAccount.h"
#include "CurrentAccount.h"
#include "FixedDepositAccount.h"
#include "Transaction.h"
#include <ctime>

class Bank
{
private:
    BankAccount* accounts[100];
    Transaction transactions[500];

    int accountCount;
    int transactionCount;
    int nextAccountNumber;

    BankAccount* findAccount(int num) const
    {
        for (int i = 0; i < accountCount; i++)
        {
            if (accounts[i]->getAccountNumber() == num)
            {
                return accounts[i];
            }
        }

        return nullptr;
    }

    string getDate() const
    {
        time_t now = time(nullptr);

        tm* current = localtime(&now);

        char date[30];

        strftime(date, sizeof(date), "%Y-%m-%d", current);

        return date;
    }

    void addTransaction(int num, string type, double amount)
    {
        if (transactionCount >= 500)
            return;

        transactions[transactionCount] =
            Transaction(transactionCount + 1, num,
                        type, amount, getDate());

        transactionCount++;
    }

    bool canCreateAccount() const
    {
        if (accountCount >= 100)
        {
            cout << "Bank is full!" << endl;
            return false;
        }

        return true;
    }

public:
    Bank()
    {
        accountCount = 0;
        transactionCount = 0;
        nextAccountNumber = 1001;

        for (int i = 0; i < 100; i++)
        {
            accounts[i] = nullptr;
        }
    }

    ~Bank()
    {
        for (int i = 0; i < accountCount; i++)
        {
            delete accounts[i];
        }
    }

    Bank(const Bank&) = delete;
    Bank& operator=(const Bank&) = delete;

    void createSavingsAccount()
    {
        if (!canCreateAccount())
            return;

        string name, phone;
        double balance, rate, minimum;

        cout << "Enter Name: "<<endl;
        getline(cin >> ws, name);

        cout << "Enter Phone: "<<endl;
        cin >> phone;

        cout << "Enter Balance: "<<endl;
        cin >> balance;

        cout << "Enter Interest Rate: "<<endl;
        cin >> rate;

        cout << "Enter Minimum Balance: "<<endl;
        cin >> minimum;

        if (!cin || balance < 0 || rate < 0 || minimum < 0 || balance < minimum)
        {
            cout << "Invalid information!" << endl;
            return;
        }

        int num = nextAccountNumber++;

        accounts[accountCount] =
            new SavingsAccount(num, name, balance,
                               phone, rate, minimum);

        accountCount++;

        cout << "Account Created Successfully!" << endl;
        cout << "Account Number: " << num << endl;
    }

    void createCurrentAccount()
    {
        if (!canCreateAccount())
            return;

        string name, phone;
        double balance, limit, fee;

        cout << "Enter Name: "<<endl;
        getline(cin >> ws, name);

        cout << "Enter Phone: "<<endl;
        cin >> phone;

        cout << "Enter Balance: "<<endl;
        cin >> balance;

        cout << "Enter Overdraft Limit: "<<endl;
        cin >> limit;

        cout << "Enter Transaction Fee: "<<endl;
        cin >> fee;

        if (!cin || balance < 0 || limit < 0 || fee < 0)
        {
            cout << "Invalid information!" << endl;
            return;
        }

        int num = nextAccountNumber++;

        accounts[accountCount] =
            new CurrentAccount(num, name, balance,
                               phone, limit, fee);

        accountCount++;

        cout << "Account Created Successfully!" << endl;
        cout << "Account Number: " << num << endl;
    }

    void createFixedDepositAccount()
    {
        if (!canCreateAccount())
            return;

        string name, phone;
        double balance, rate;
        int months;

        cout << "Enter Name: "<<endl;
        getline(cin >> ws, name);

        cout << "Enter Phone: "<<endl;
        cin >> phone;

        cout << "Enter Balance: "<<endl;
        cin >> balance;

        cout << "Enter Interest Rate: "<<endl;
        cin >> rate;

        cout << "Enter Deposit Period: "<<endl;
        cin >> months;

        if (!cin || balance < 0 || rate < 0 || months <= 0)
        {
            cout << "Invalid information!" << endl;
            return;
        }

        int num = nextAccountNumber++;

        accounts[accountCount] =
            new FixedDepositAccount(num, name, balance,
                                    phone, rate, months);

        accountCount++;

        cout << "Account Created Successfully!" << endl;
        cout << "Account Number: " << num << endl;
    }

    void displayAllAccounts() const
    {
        if (accountCount == 0)
        {
            cout << "No Accounts Found!" << endl;
            return;
        }

        for (int i = 0; i < accountCount; i++)
        {
            accounts[i]->displayInfo();

            cout << "Annual Return: "<< accounts[i]->calculateAnnualReturn()<< endl;
        }
    }

    void searchAccount() const
    {
        int num;

        cout << "Enter Account Number: "<<endl;
        cin >> num;

        BankAccount* account = findAccount(num);

        if (account != nullptr)
        {
            account->displayInfo();
        }
        else
        {
            cout << "Account Not Found!" << endl;
        }
    }

    void depositMoney()
    {
        int num;
        double amount;

        cout << "Enter Account Number: "<<endl;
        cin >> num;

        cout << "Enter Amount: "<<endl;
        cin >> amount;

        BankAccount* account = findAccount(num);

        if (account != nullptr && account->deposit(amount))
        {
            addTransaction(num, "Deposit", amount);

            cout << "Deposit Successful!" << endl;
        }
        else
        {
            cout << "Deposit Failed!" << endl;
        }
    }

    void withdrawMoney()
    {
        int num;
        double amount;

        cout << "Enter Account Number: ";
        cin >> num;

        cout << "Enter Amount: ";
        cin >> amount;

        BankAccount* account = findAccount(num);

        if (account != nullptr && account->withdraw(amount))
        {
            addTransaction(num, "Withdraw", amount);

            cout << "Withdrawal Successful!" << endl;
        }
        else
        {
            cout << "Withdrawal Failed!" << endl;
        }
    }

    void transferMoney()
    {
        int from, to;
        double amount;

        cout << "Enter Sender Account: "<<endl;
        cin >> from;

        cout << "Enter Receiver Account: "<<endl;
        cin >> to;

        cout << "Enter Amount: "<<endl;
        cin >> amount;

        BankAccount* sender = findAccount(from);
        BankAccount* receiver = findAccount(to);

        if (sender == nullptr || receiver == nullptr ||
                from == to || amount <= 0 ||
                transactionCount > 498)
        {

            cout << "Transfer Failed!" << endl;
            return;
        }

        if (sender->withdraw(amount))
        {
            receiver->deposit(amount);

            addTransaction(from, "Transfer Out", amount);
            addTransaction(to, "Transfer In", amount);

            cout << "Transfer Successful!" << endl;
        }
        else
        {
            cout << "Insufficient Balance or Withdrawal Not Allowed!"<< endl;
        }
    }

    void displayTransactionHistory() const
    {
        int num;
        bool found = false;

        cout << "Enter Account Number: ";
        cin >> num;

        if (findAccount(num) == nullptr)
        {
            cout << "Account Not Found!" << endl;
            return;
        }

        for (int i = 0; i < transactionCount; i++)
        {
            if (transactions[i].getAccountNumber() == num)
            {
                transactions[i].displayTransactionInfo();
                found = true;
            }
        }

        if (!found)
        {
            cout << "No Transactions Found!" << endl;
        }
    }

    void deleteAccount()
    {
        int num;

        cout << "Enter Account Number: ";
        cin >> num;

        for (int i = 0; i < accountCount; i++)
        {
            if (accounts[i]->getAccountNumber() == num)
            {
                delete accounts[i];

                for (int j = i; j < accountCount - 1; j++)
                {
                    accounts[j] = accounts[j + 1];
                }

                accountCount--;
                accounts[accountCount] = nullptr;

                cout << "Account Deleted Successfully!" << endl;
                return;
            }
        }

        cout << "Account Not Found!" << endl;
    }
};

#endif
