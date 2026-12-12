#ifndef CONTACT_H
#define CONTACT_H
#include<PhoneNumber.h>
#include<iostream>
using namespace std;

class Contact
{
private:
    string name;
    string city;
    string gender;
    int id;
    PhoneNumber phones[4];
    int phoneCounter;
public:
    void setName(string name)
    {
        this->name=name;
    }
    void setCity(string city)
    {
        this->city=city;
    }
    void setGender(string gender)
    {
        this->gender=gender;
    }
    void setID(int id)
    {
        this->id=id;
    }
    string getName()
    {
        return name;
    }
    string getCity()
    {
        return city;
    }
    string getGender()
    {
        return gender;
    }
    int getID()
    {
        return id;
    }
    void informations()
    {
        cout<<"Please Enter Your Name : "<<endl;
        cin>>name;
        cout<<"Please Enter Your City : "<<endl;
        cin>>city;
        cout<<"Please Enter Your Gender : "<<endl;
        cin>>gender;
        cout<<"Please Enter Your ID : "<<endl;
        cin>>id;
        cout<<"Please Enter Number Of Phone You Have From (1 - 4) : "<<endl;
        cin>>phoneCounter;
        for(int i=0;i<phoneCounter;i++)
        {
           phones[i].informations();
        }
    }
    void print()
    {
        cout<<"The Name Is : "<<name<<endl;
        cout<<"The City Is : "<<city<<endl;
        cout<<"The Gender Is : "<<gender<<endl;
        cout<<"The ID Is : "<<id<<endl;
         for(int i=0;i<phoneCounter;i++)
        {
           phones[i].print();
        }
    }

};

#endif // CONTACT_H
