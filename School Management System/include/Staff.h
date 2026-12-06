#ifndef STAFF_H
#define STAFF_H
#include <iostream>
using namespace std;


class Staff : public Person
{
    private:
        string Role;
        float Salary;
    public:
        Staff()
        {

        }
        Staff(string Role , float Salary)
        {
            this->Role=Role;
            this->Salary=Salary;
        }
        void setRole(string role)
        {
            this->Role=Role;
        }
        void setSalary(float salary)
        {
            this->Salary=Salary;
        }

        string getRole()
        {
            return Role ;
        }
        float getSalary()
        {
            return Salary;
        }

        void information()
        {
            Person::information();
            cout<<"Please enter your Role : "<<endl;
            cin>>Role;
            cout<<"Please enter your Salary : "<<endl;
            cin>>Salary;
            cout<<"----------------------"<<endl;
        }

        void print()
        {
            Person::print();
            cout<<"The Role Is : "<<Role<<endl;
            cout<<"The Salary Is : "<<Salary<<endl;
        }



};

#endif // STAFF_H
