#ifndef CUSTOMAR_H
#define CUSTOMAR_H
#include <iostream>
using namespace std;
class Customer
{
private :
    int customerID;
    string name;
    string phoneNumber;
    string address;
public :
    Customer()
    {

    }
    Customar(int customerID , string name , string phoneNumber , string address)
    {
        this->customerID=customerID;
        this->name=name;
        this->phoneNumber=phoneNumber;
        this->address=address;
    }
    void setCustomerID(int customerID)
    {
         this->customerID=customerID;
    }
    void setName(string name)
    {
        this->name=name;
    }
    void setPhoneNumber(string phoneNumber)
    {
        this->phoneNumber=phoneNumber;
    }
    void setAddress(string address)
    {
        this->address=address;
    }

    int getCustomerID()
    {
        return customerID;
    }
    string getName()
    {
        return name;
    }
    string getPhoneNumber()
    {
        return phoneNumber;
    }
    string getAddress()
    {
        return address;
    }

    void informaions()
    {
        cout<<"Please Enter Your ID : "<<endl;
        cin>>customerID;
        cout<<"Please Enter Your Name : "<<endl;
        cin>>name;
        cout<<"Please Enter Your PhoneNumber : "<<endl;
        cin>>phoneNumber;
        cout<<"Please Enter Your Address : "<<endl;
        cin>>address;
    }
    void print()
    {
        cout<<"Your CustomerID Is : "<<customerID<<endl;
        cout<<"Your Name Is : "<<name<<endl;
        cout<<"Your PhoneNumber Is : "<<phoneNumber<<endl;
        cout<<"Your Address IS : "<<address<<endl;
    }




};

#endif // CUSTOMAR_H
