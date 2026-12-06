#ifndef CLASSROOM_H
#define CLASSROOM_H

#include <iostream>
using namespace std;

class Classroom
{
private :
    int roomNumber;
    int Capacity;
public :
    Classroom()
    {

    }
    Classroom(int roomNumber , int Capacity)
    {
        this->roomNumber=roomNumber;
        this->Capacity=Capacity;
    }
    void setroomNumber()
    {
        this->roomNumber=roomNumber;
    }
    void setCapacity()
    {
       this->Capacity=Capacity;
    }

    int getroomNumber()
    {
        return roomNumber;
    }
    int getCapacity()
    {
        return Capacity;
    }

    void information()
    {
        cout<<"------Welcome------"<<endl;
        cout<<"Please Enter your RoomNumber : "<<endl;
        cin>>roomNumber;
        cout<<"Please Enter The capacity : "<<endl;
        cin>>Capacity;
        cout<<"-------------------"<<endl;
    }

    void print()
    {
        cout<<"Number Room Is : "<<roomNumber<<endl;
        cout<<"The Capacity Is : "<<Capacity<<endl;
    }


};

#endif // CLASSROOM_H
