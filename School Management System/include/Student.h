#ifndef STUDENT_H
#define STUDENT_H
#include <iostream>
#include <string>
#include "Person.h"
using namespace std;

class Student : public Person
{
private:
    string gradeLevel;
    float gpa ;
public:
    Student()
    {
        gradeLevel=" ";
        gpa=0.0;

    }
    Student(string gradeLevel, float gpa)
    {
        this->gradeLevel=gradeLevel;
        this->gpa=gpa;
    }
    void setGradeLevel(string gradeLevel)
    {
        this->gradeLevel=gradeLevel;
    }
    void setGpa(float gpa)
    {
        this->gpa=gpa;
    }


    string getGradeLevel()
    {
        return gradeLevel;
    }
    float getGpa()
    {
        return gpa;
    }


    void information()
    {
        Person::information();
        cout<<"Please enter your gradeLevel :"<<endl;
        cin>>gradeLevel;
        cout<<"Please enter your GBA :"<<endl;
        cin>>gpa;

        cout<<"-----------------------------------"<<endl;

    }

    void print()
    {
        Person::print();
        cout<<"The gradeLevel Is : "<<gradeLevel<<endl;
        cout<<"The GPA Is : "<<gpa<<endl;




    }
};

#endif // STUDENT_H
