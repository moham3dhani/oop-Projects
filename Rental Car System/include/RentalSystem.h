#ifndef RENTALSYSTEM_H
#define RENTALSYSTEM_H
#include <iostream>
#include <string>
#include "Car.h"
#include "Customer.h"
using namespace std;

class RentalSystem
{
private :
    Car cars[100];
    Customer customers[100];
    int carCount;
    int customerCount;

public:

    RentalSystem()
    {
        carCount = 0;
        customerCount = 0;
    }

    void addCar()
    {
        cars[carCount].informaions();
        carCount++;
    }

    void addCustomer()
    {
        customers[customerCount].informaions();
        customerCount++;
    }

    void showCars()
    {
        for(int i=0;i<carCount;i++)
        {
            cars[i].print();
            cout<<endl;
        }
    }

    void showCustomers()
    {
        for(int i=0;i<customerCount;i++)
        {
            customers[i].print();
            cout<<endl;
        }
    }
};

#endif
