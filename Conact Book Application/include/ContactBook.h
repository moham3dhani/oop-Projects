#ifndef CONTACTBOOK_H
#define CONTACTBOOK_H
#include<Contact.h>
#include<iostream>
using namespace std;

class ContactBook
{
private:
    Contact contacts[100];
    int count=0;
public:
    void addContact()
    {
        contacts[count].informations();
        count++;
    }
    void printContacts()
    {
        for(int i=0; i<count; i++)
        {
            contacts[i].print();
            cout<<endl;
        }
    }
    void search()
    {
        cout<<"Please Enter Your ID : "<<endl;
        int x;
        cin>>x;//4
        for(int i=0; i<count; i++)
        {
            if(x==contacts[i].getID())
            {
                contacts[i].print();
                return;
            }
        }
        cout<<"The Contact Not Found"<<endl;
    }
    void update()
    {
        cout<<"Please Enter Your ID : "<<endl;
        int x;
        cin>>x;//4
        for(int i=0; i<count; i++)
        {
            if(x==contacts[i].getID())
            {
                contacts[i].informations();
                return;
            }
        }
        cout<<"The Contact Not Found"<<endl;
    }
    void deleteContact()
    {
        cout<<"Please Enter Your ID : "<<endl;
        int x;
        cin>>x;//4
        for(int i=0; i<count; i++)
        {
            if(x==contacts[i].getID())
            {
                contacts[i]=contacts[count-1];
                count--;
                return;
            }
        }
        cout<<"The Contact Not Found"<<endl;
    }

};

#endif // CONTACTBOOK_H
