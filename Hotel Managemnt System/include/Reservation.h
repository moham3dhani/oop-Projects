#ifndef RESERVATION_H
#define RESERVATION_H
#include <string>
#include <iostream>
using namespace std;

class Reservation
{
private :
    int reservationId;
    int guestId;
    int roomId;
    int numberOfNights;
    int totalPrice;
public :
    Reservation()
    {

    }
    Reservation(int reservationId , int guestId , int roomId , int numberOfNights , int totalPrice)
    {
        this->reservationId=reservationId;
        this->guestId=guestId;
        this->roomId=roomId;
        this->numberOfNights=numberOfNights;
        this->totalPrice=totalPrice;
    }
    void setReservationId(int reservationId)
    {
        this->reservationId=reservationId;
    }
    void setGuest(int guestId)
    {
        this->guestId=guestId;
    }
    void setRoom(int roomId)
    {
        this->roomId=roomId;
    }
    void setNumberOfNights(int numberOfNights)
    {
        this->numberOfNights=numberOfNights;
    }
    void setTotalPrice(int totalPrice)
    {
        this->totalPrice=totalPrice;
    }

    int getReservationId()
    {
        return reservationId;
    }
    int getGuestId()
    {
        return guestId;
    }
    int getRoomId()
    {
        return roomId;
    }
    int getNumberOfNights()
    {
        return numberOfNights;
    }
    int getTotalPrice()
    {
        return totalPrice;
    }

    void informations()
    {
        cout<<"Please Enter Your ReservationId : "<<endl;
        cin>>reservationId;
        cout<<"Please Enter Your GuestId : "<<endl;
        cin>>guestId;
        cout<<"Please Enter Your RoomId : "<<endl;
        cin>>roomId;
        cout<<"Please Enter Your NumberOfNights : "<<endl;
        cin>>numberOfNights;
        cout<<"Please Enter Your Your TotalPrice : "<<endl;
        cin>>totalPrice;
    }
    print()
    {
        cout<<"Your ReservationId Is : "<<reservationId<<endl;
        cout<<"Your GuestId Is : "<<guestId<<endl;
        cout<<"Your RoomId Is : "<<roomId<<endl;
        cout<<"Your NumberOfNights Is : "<<numberOfNights<<endl;
        cout<<"Your TotalPrice Is : "<<totalPrice<<endl;
    }

};

#endif // RESERVATION_H
