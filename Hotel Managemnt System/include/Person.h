#ifndef PERSON_H
#define PERSON_H
#include <string>
#include <iostream>
using namespace std;

class Person
{
private :
    int id;
    string name;
    string phone;
    string address;
public :
    Person()
    {

    }
    Person(int id , string name , string phone , string address)
    {
        this->id=id;
        this->name=name;
        this->phone=phone;
        this->address=address;
    }
    void setId(int id)
    {
        this->id=id;
    }
    void setName(string name)
    {
        this->name=name;
    }
    void setPhone(string phone)
    {
        this->phone=phone;
    }
    void setAddress(string address)
    {
        this->address=address;
    }

    int getId()
    {
        return id;
    }
    string getName()
    {
        return name;
    }
    string getPhone()
    {
        return phone;
    }
    string getAddress()
    {
        return address;
    }

    void informaions()
    {
        cout<<"Please Enter Your Id : "<<endl;
        cin>>id;
        cout<<"Please Enter Your Name : "<<endl;
        cin>>name;
        cout<<"Please Enter Your Phone : "<<endl;
        cin>>phone;
        cout<<"Please Enter Your Address : "<<endl;
        cin>>address;
    }
    void print()
    {
        cout<<"Your ID Is : "<<id<<endl;
        cout<<"Your Name Is : "<<name<<endl;
        cout<<"Your Phone Is : "<<phone<<endl;
        cout<<"Your Address Is : "<<address<<endl;

    }

};

#endif // PERSON_H
