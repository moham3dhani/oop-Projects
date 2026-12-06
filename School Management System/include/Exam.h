#ifndef EXAM_H
#define EXAM_H

#include <iostream>
using namespace std;

class Exam
{
private:
    string examName;
    string courseCode;
    string examDate;
public :
    Exam()
    {

    }
    Exam(string examName, string courseCode, string examDate )
    {
        this-> examName= examName;
        this-> courseCode=courseCode;
        this->  examDate=examDate;
    }
    void setexamName()
    {
        this-> examName= examName;
    }
    void setcourseCode()
    {
        this-> courseCode=courseCode;
    }
    void setexamDate()
    {
       this->  examDate=examDate;
    }

    string getexamName()
    {
        return examName;
    }
    string getcourseCode()
    {
        return courseCode;
    }
    string getexamDate()
    {
        return examDate;
    }

    void information()
    {
        cout<<"------ Welcome ------"<<endl;
        cout<<"Enter The Name Exam : "<<examName<<endl;
        cin>>examName;
        cout<<"Enter The Course Code : "<<courseCode<<endl;
        cin>>courseCode;
        cout<<"Enter The Date Exam : "<<examDate<<endl;
        cin>>examDate;
        cout<<"-------------------------"<<endl;
    }

    void print()
    {
        cout<<"Name The Exam is : "<<examName<<endl;
        cout<<"Name The Course Code Is : "<<courseCode<<endl;
        cout<<"Date The Exam Is : "<<examDate<<endl;
    }



};

#endif // EXAM_H
