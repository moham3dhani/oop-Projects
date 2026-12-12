#ifndef HOTELSYSTEM_H
#define HOTELSYSTEM_H
#include <iostream>
#include <array>
#include "Room.h"
#include "Guest.h"
#include "Employee.h"
#include "Reservation.h"
using namespace std;

class HotelSystem
{
private:
    array<Room, 100> rooms;
    array<Guest, 100> guests;
    array<Employee, 100> employees;
    array<Reservation, 100> reservations;

    int roomsCount = 0;
    int guestsCount = 0;
    int employeesCount = 0;
    int reservationsCount = 0;

public:
    void addRoom(Room r)
    {
        if (roomsCount < 100)
        {
            rooms[roomsCount++] = r;
            cout << "Room Added Successfully." << endl;
        }
    }

    void addGuest(Guest g)
    {
        if (guestsCount < 100)
        {
            guests[guestsCount++] = g;
            cout << "Guest Added Successfully." << endl;
        }
    }

    void addEmployee(Employee e)
    {
        if (employeesCount < 100)
        {
            employees[employeesCount++] = e;
            cout << "Employee Added Successfully." << endl;
        }
    }

    void addReservation(int reservationId, int guestId, int roomId, int numberOfNights)
    {
        if (reservationsCount >= 100)
        {
            cout << "Reservations list is Full !! " << endl;
            return;
        }

        int nightPrice = -1;
        for (int i = 0; i < roomsCount; i++)
        {
            if (rooms[i].getId() == roomId)
            {
                nightPrice = rooms[i].getPricePerNight();
                break;
            }
        }

        if (nightPrice == -1)
        {
            cout << "Room ID not Found !! " << endl;
            return;
        }

        bool guestExists = false;
        for (int i = 0; i < guestsCount; i++)
        {
            if (guests[i].getId() == guestId)
            {
                guestExists = true;
                break;
            }
        }

        if (!guestExists)
        {
            cout << "Guest ID not Found !! " << endl;
            return;
        }

        int totalPrice = nightPrice * numberOfNights;
        Reservation newRes(reservationId, guestId, roomId, numberOfNights, totalPrice);
        reservations[reservationsCount++] = newRes;

        cout << "Reservation Created! Total Price = " << totalPrice << endl;
    }

    void displayAllRooms()
    {
        cout << "\n--- All Rooms ---" << endl;
        for (int i = 0; i < roomsCount; i++)
        {
            rooms[i].print();
            cout << "-----------------" << endl;
        }
    }

    void displayAllGuests()
    {
        cout << "\n--- All Guests ---" << endl;
        for (int i = 0; i < guestsCount; i++)
        {
            guests[i].print();
            cout << "------------------" << endl;
        }
    }

    void displayAllEmployees()
    {
        cout << "\n--- All Employees ---" << endl;
        for (int i = 0; i < employeesCount; i++)
        {
            employees[i].print();
            cout << "---------------------" << endl;
        }
    }

    void displayAllReservations()
    {
        cout << "\n--- All Reservations ---" << endl;
        for (int i = 0; i < reservationsCount; i++)
        {
            cout << "Reservation ID : " << reservations[i].getReservationId()
                 << " | Guest ID : " << reservations[i].getGuestId()
                 << " | Room ID : " << reservations[i].getRoomId()
                 << " | Nights : " << reservations[i].getNumberOfNights()
                 << " | Total Price : " << reservations[i].getTotalPrice() << endl;
        }
    }
};

#endif // HOTELSYSTEM_H
