#include <iostream>
#include <cstdlib>
#include <limits>
#include "Bank.h"

using namespace std;

int main()
{

    Bank bank;
    int choice;

    do
    {
        system("cls");

        cout << "========== DIGITAL BANK ==========" << endl;
        cout << "1. Create Savings Account" << endl;
        cout << "2. Create Current Account" << endl;
        cout << "3. Create Fixed Deposit Account" << endl;
        cout << "4. Display All Accounts" << endl;
        cout << "5. Search Account" << endl;
        cout << "6. Deposit Money" << endl;
        cout << "7. Withdraw Money" << endl;
        cout << "8. Transfer Money" << endl;
        cout << "9. Transaction History" << endl;
        cout << "10. Delete Account" << endl;
        cout << "0. Exit" << endl;

        cout << "\nEnter Your Choice: "<<endl;

        if (!(cin >> choice))
        {
            if (cin.eof())
                break;

            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');

            cout << "Invalid input!" << endl;
            system("pause");
            continue;
        }

        system("cls");

        switch (choice)
        {

        case 1:
            bank.createSavingsAccount();
            break;

        case 2:
            bank.createCurrentAccount();
            break;

        case 3:
            bank.createFixedDepositAccount();
            break;

        case 4:
            bank.displayAllAccounts();
            break;

        case 5:
            bank.searchAccount();
            break;

        case 6:
            bank.depositMoney();
            break;

        case 7:
            bank.withdrawMoney();
            break;

        case 8:
            bank.transferMoney();
            break;

        case 9:
            bank.displayTransactionHistory();
            break;

        case 10:
            bank.deleteAccount();
            break;

        case 0:
            cout << "Thank You For Using Our Bank!" << endl;
            break;

        default:
            cout << "Invalid Choice!" << endl;
        }

        if (!cin && !cin.eof())
        {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }

        if (choice != 0)
        {
            cout << "\n";
            system("pause");
        }

    }
    while (choice != 0);

    return 0;
}
