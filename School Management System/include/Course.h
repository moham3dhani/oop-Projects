#ifndef COURSE_H
#define COURSE_H

#include <iostream>
using namespace std;


class Course
{
private :
    string courseCode;
    string courseName;
    string teacherName;
public :
    Course ()
    {
        courseCode ="";
        courseName="";
        teacherName="";
    }
    Course(string courseCode, string courseName, string teacherName )
    {
        this->courseCode =courseCode ;
        this->courseName=courseName;
        this->teacherName=teacherName;
    }
    void setcourseCode()
    {
        this->courseCode =courseCode ;
    }
    void setcourseName()
    {
       this->courseName=courseName;
    }
    void setteacherName()
    {
        this->teacherName=teacherName;
    }

    string getcourseCode()
    {
        return courseCode;
    }
    string getcourseName()
    {
        return courseName;
    }
    string getteacherName()
    {
        return teacherName;
    }

    void information()
    {
        cout<<"------Welcome-----"<<endl;
        cout<<"Please Enter your CourseCode : "<<endl;
        cin>>courseCode;
        cout<<"Please Enter your CourseName : "<<endl;
        cin>>courseName;
        cout<<"Please Enter your TeacherName : "<<endl;
        cin>>teacherName;
        cout<<"----------------------"<<endl;
    }

    void print()
    {
        cout<<"Your CourseCode Is : "<<courseCode<<endl;
        cout<<"Your CourseName Is : "<<courseName<<endl;
        cout<<"Your TeacherName Is : "<<teacherName<<endl;
    }


};

#endif // COURSE_H
