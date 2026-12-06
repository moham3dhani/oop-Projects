#ifndef PERSON_H
#define PERSON_H
#include <iostream>
using namespace std;

class Person
{
private:
    string name;
    int age;
    string gender;
    string address;
    string phone;
    string email;
    int id;
public:
    person()
    {

    }
    person(string name, int age, string gender, string address, string phone, string email, int id)
    {
        this->name=name;
        this->age=age;
        this->gender=gender;
        this->address=address;
        this->phone=phone;
        this->email=email;
        this->id=id;
    }
    void setName(string name)
    {
        this->name=name;
    }
    void setAge(int age)
    {
        this->age=age;
    }
    void setGender(string gender)
    {
        this->gender=gender;
    }
    void setAddress(string address)
    {
        this->address=address;
    }
    void setPhone(string phone)
    {
        this->phone=phone;
    }
    void setEmail(string email)
    {
        this->email=email;
    }
    void setID(int id)
    {
        this->id=id;
    }


    string Name()
    {
        return name;
    }
    int Age()
    {
        return age;
    }
    string Gender()
    {
        return gender;
    }
    string Address()
    {
        return address;
    }
    string Phone()
    {
        return phone;
    }
    string Email()
    {
        return email;
    }
    int Id()
    {
        return id;
    }
    void information()
    {
        cout<<"********* Welcome To Our System ***********"<<endl;
        cout<<"Please enter your Name :"<<endl;
        cin>>name;
        cout<<"Please enter your Age :"<<endl;
        cin>>age;
        cout<<"Please enter your Address :"<<endl;
        cin>>address;
        cout<<"Please enter your Gender :"<<endl;
        cin>>gender;
        cout<<"Please enter your Phone :"<<endl;
        cin>>phone;
        cout<<"Please enter your Email :"<<endl;
        cin>>email;
        cout<<"Please enter your Id :"<<endl;
        cin>>id;

    }
    void print()
    {
        cout<<"The Name Is : "<<name<<endl;
        cout<<"The Age Is : "<<age<<endl;
        cout<<"The Address Is : "<<address<<endl;
        cout<<"The Gender Is : "<<gender<<endl;
        cout<<"The Phone Is : "<<phone<<endl;
        cout<<"The Email Is : "<<email<<endl;
        cout<<"The ID Is : "<<id<<endl;

        cout<<"********* The Program Is End **********"<<endl;

    }

};

#endif
