#ifndef GUEST_H
#define GUEST_H
#include "Person.h"
#include <string>
#include <iostream>
using namespace std;

class Guest : public Person
{
private :
    string nationalId;
    int numberOfNights;
public :
    Guest()
    {

    }
    Guest(int id , string name , string phone , string address , string nationalId , int numberOfNights)
    : Person(id, name, phone, address)
    {
        this->nationalId=nationalId;
        this->numberOfNights=numberOfNights;
    }
    void setNationalId(string nationalId)
    {
        this->nationalId=nationalId;
    }
    void setNumberOfNights(int numberOfNights)
    {
        this->numberOfNights=numberOfNights;
    }
    string getNationalId()
    {
        return nationalId;
    }
    int getNumberOfNights()
    {
        return numberOfNights;
    }

    void informations()
    {
        Person::informaions();
        cout<<"Please Enter Your NationalId : "<<endl;
        cin>>nationalId;
        cout<<"Please Enter Your NumberOfNights : "<<endl;
        cin>>numberOfNights;
    }
    void print()
    {
        Person::print();
        cout<<"Your NationalId Is : "<<nationalId<<endl;
        cout<<"Your NumberOfNights Is : "<<numberOfNights<<endl;
    }

};

#endif // GUEST_H
