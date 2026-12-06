#include <iostream>
#include <cstdlib>
#include "include/Person.h"
#include "include/Staff.h"
#include "include/Teacher.h"
#include "include/Course.h"
#include "include/Classroom.h"
#include "include/Exam.h"
#include "include/School.h"
#include "include/Student.h"

using namespace std;

int main()
{
    School s;
    int x;
    do
    {
        cout<<"Press 0 To Exit."<<endl;
        cout<<"Press 1 To Add Student."<<endl;
        cout<<"Press 2 To Add Teacher."<<endl;
        cout<<"Press 3 To Add Staff."<<endl;
        cout<<"Press 4 To Add Course."<<endl;
        cout<<"Press 5 To Add Class Room."<<endl;
        cout<<"Press 6 To Print All Students."<<endl;
        cout<<"Press 7 To Print All Teachers."<<endl;
        cout<<"Press 8 To Print All Staffs."<<endl;
        cout<<"Press 9 To Print All Courses."<<endl;
        cout<<"Press 10 To Print All Class Rooms."<<endl;
        cin>>x;

        system("cls");

        switch(x)
        {
        case 0:
            cout<<"The Program End Good Bay "<<endl;
            break;
        case 1:
            s.addStudent();
            break;
        case 2:
            s.addTeacher();
            break;
        case 3:
            s.addStaff();
            break;
        case 4:
            s.addCourse();
            break;
        case 5:
            s.addclassRoom();
            break;
        case 6:
            s.printStudents();
            break;
        case 7:
            s.printTeachers();
            break;
        case 8:
            s.printStaffs();
            break;
        case 9:
            s.printCourses();
            break;
        case 10:
            s.printClassRooms();
            break;
        default:
            cout<<"Invalid Input !! Please Enter Number From (0 - 10)"<<endl;
            break;


        }

    }
    while(x != 0);
    {
        return 0;

    }













}
