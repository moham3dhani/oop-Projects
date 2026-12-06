#ifndef TEACHER_H
#define TEACHER_H
#include <iostream>
using namespace std;

class Teacher : public Person
{
    private:
        string subjectSpecialization;
        float salary;
    public:
        Teacher()
        {
            subjectSpecialization = "" ;
            salary = 0.0;
        }
        Teacher(string subjectSpecialization ,  float salary )
        {
            this->subjectSpecialization=subjectSpecialization;
            this->salary=salary;
        }

        void setSubjectSpecialization(string subjectSpecialization)
        {
            this->subjectSpecialization=subjectSpecialization;
        }
        void setSalary(float salary)
        {
            this->salary=salary;
        }

        string getSubjectSpecialization()
        {
            return subjectSpecialization;
        }
        float getSalary()
        {
            return salary;
        }

        void information()
        {
            Person::information();
            cout<<"Enter your subjectSpecialization : "<<endl;
            cin>>subjectSpecialization;
            cout<<"Enter your Salary : "<<endl;
            cin>>salary;
            cout<<"-----------------------------------"<<endl;
        }

        void print ()
        {
            Person::print();
            cout<<"Your SubjectSpecialization Is : "<<subjectSpecialization<<endl;
            cout<<"Your Salary IS : "<<salary<<endl;
            cout<<"The Program end ......"<<endl;

        }

};

#endif // TEACHER_H
