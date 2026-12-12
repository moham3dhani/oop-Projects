#ifndef ROOM_H
#define ROOM_H
#include <string>
#include <iostream>
using namespace std;

class Room
{
private :
    int id;
    string roomNumber;
    string roomType;
    int pricePerNight;
public :

    Room()
    {

    }
    Room(int id ,string roomType , string roomNumber , int pricePerNight)
    {
        this->id=id;
        this->roomType=roomType;
        this->roomNumber=roomNumber;
        this->pricePerNight=pricePerNight;
    }
    void setId(int id)
    {
        this->id=id;
    }
    void setRoomType(string roomType)
    {
        this->roomType=roomType;
    }
    void setRoomNumber(string roomNumber)
    {
        this->roomNumber=roomNumber;
    }
    void setPricePerNight(int pricePerNight)
    {
        this->pricePerNight=pricePerNight;
    }

    int getId()
    {
        return id;
    }
    string getRoomType()
    {
        return roomType;
    }
    string getRoomNumber()
    {
        return roomNumber;
    }
    int getPricePerNight()
    {
        return pricePerNight;
    }

    void informations()
    {
        cout<<"Please Enter Your ID : "<<endl;
        cin>>id;
        cout<<"Please Enter Your RoomType : "<<endl;
        cin>>roomType;
        cout<<"Please Enter Your RoomNumber : "<<endl;
        cin>>roomNumber;
        cout<<"Please Enter Your PricePerNight : "<<endl;
        cin>>pricePerNight;
    }
    void print()
    {
        cout<<"Your Id Is : "<<id<<endl;
        cout<<"Your RoomNumber Is : "<<roomNumber<<endl;
        cout<<"Your RoomType Is : "<<roomType<<endl;
        cout<<"Your PricePerNight : "<<pricePerNight<<endl;
    }

};

#endif // ROOM_H
