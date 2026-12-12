#include <iostream>
#include <limits>
#include "Room.h"
#include "Guest.h"
#include "Employee.h"
#include "Reservation.h"
#include "HotelSystem.h"
using namespace std;

void clearInputBuffer()
{
    cin.clear();
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
}

void showMenu()
{
    cout << "\n========================================"<<endl;
    cout << "      Hotel Management System Menu         "<<endl;
    cout << "========================================"<<endl;
    cout << "1. Add Room : "<<endl;
    cout << "2. Add Guest : "<<endl;
    cout << "3. Add Employee : "<<endl;
    cout << "4. Add Reservation (Auto Total Price) : "<<endl;
    cout << "5. Display All Rooms : "<<endl;
    cout << "6. Display All Guests : "<<endl;
    cout << "7. Display All Employees : "<<endl;
    cout << "8. Display All Reservations : "<<endl;
    cout << "0. Exit"<<endl;
    cout << "----------------------------------------"<<endl;
    cout << "Enter your choice : "<<endl;

}

int main()
{
    HotelSystem hotel;
    int choice = -1;

    do
    {
        showMenu();
        if (!(cin >> choice))
        {
            cout << "Invalid input !! "<<endl;
            clearInputBuffer();
            continue;
        }
        clearInputBuffer();

        switch (choice)
        {
        case 1:
        {
            Room r;
            r.informations();
            hotel.addRoom(r);
            break;
        }
        case 2:
        {
            Guest g;
            g.informations();
            hotel.addGuest(g);
            break;
        }
        case 3:
        {
            Employee e;
            e.informations();
            hotel.addEmployee(e);
            break;
        }
        case 4:
        {
            int reservationId, guestId, roomId, numberOfNights;

            cout << "Enter Reservation ID: ";
            cin >> reservationId;

            cout << "Enter Guest ID: ";
            cin >> guestId;

            cout << "Enter Room ID: ";
            cin >> roomId;

            cout << "Enter Number of Nights: ";
            cin >> numberOfNights;

            if (cin.fail() || numberOfNights <= 0)
            {
                cout << "Invalid reservation data! Nights must be greater than 0.\n";
                clearInputBuffer();
                break;
            }
            clearInputBuffer();

            hotel.addReservation(reservationId, guestId, roomId, numberOfNights);
            break;
        }
        case 5:
            hotel.displayAllRooms();
            break;

        case 6:
            hotel.displayAllGuests();
            break;

        case 7:
            hotel.displayAllEmployees();
            break;

        case 8:
            hotel.displayAllReservations();
            break;

        case 0:
            cout << "Exiting system....... "<<endl;
            break;

        default:
            cout << "Invalid choice !!!! Please Select From the Menu "<<endl;
            break;
        }

    } while (choice != 0);

    return 0;
}
