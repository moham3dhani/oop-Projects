#ifndef EMPLOYEE_H
#define EMPLOYEE_H
#include "Person.h"
#include <string>
#include <iostream>
using namespace std;

class Employee : public Person
{
private :
    int salary;
    string position;
public :
    Employee()
    {

    }
    Employee(int salary , string position , int id , string name , string phone , string address)
    : Person(id, name, phone, address)
    {
     this->salary=salary;
     this->position=position;
    }
    void setSalary(int salary)
    {
        this->salary=salary;
    }
    void setPosition(string position)
    {
        this->position=position;
    }

    int getSalary()
    {
        return salary;
    }
    string getPosition()
    {
        return position;
    }

    void informations()
    {
        Person::informaions();
        cout<<"Please Enter Your Salary : "<<endl;
        cin>>salary;
        cout<<"Please Enter Your Position : "<<endl;
        cin>>position;
    }
    void print()
    {
        Person::print();
        cout<<"Your Salary Is : "<<salary<<endl;
        cout<<"Your Position Is : "<<position<<endl;
    }


};

#endif // EMPLOYEE_H
