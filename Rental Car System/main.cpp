#include <iostream>
#include <cstdlib>
#include "Car.h"
#include "Customer.h"
#include "RentalSystem.h"
using namespace std;

int main()
{
    RentalSystem rs;
    int choice;

    do
    {
        system("cls");

        cout << "===== Rental Car System =====" << endl;
        cout << "1. Add Car" << endl;
        cout << "2. Show Cars" << endl;
        cout << "3. Add Customer" << endl;
        cout << "4. Show Customers" << endl;
        cout << "5. Exit" << endl;

        cout << "Enter Choice : ";
        cin >> choice;

        system("cls");

        switch(choice)
        {
        case 1:
            rs.addCar();
            system("pause");
            break;

        case 2:
            rs.showCars();
            system("pause");
            break;

        case 3:
            rs.addCustomer();
            system("pause");
            break;

        case 4:
            rs.showCustomers();
            system("pause");
            break;

        case 5:
            cout << "See You Soon !" << endl;
            break;

        default:
            cout << "Invalid Choice !" << endl;
            system("pause");
        }

    } while(choice != 5);

    return 0;
}
