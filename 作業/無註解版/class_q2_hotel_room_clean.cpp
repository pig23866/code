#include <iostream>
using namespace std;

class HotelRoom {
private:
    int roomNumber;
    int price;
    bool isBooked;

public:
    HotelRoom() {
        roomNumber = 0;
        price = 0;
        isBooked = false;
    }

    void setRoom(int number, int roomPrice) {
        roomNumber = number;
        price = roomPrice;
        isBooked = false;
    }

    bool bookRoom(int nights) {
        if (nights <= 0) {
            cout << "Invalid Nights" << endl;
            return false;
        }
        if (isBooked) {
            cout << "Room Already Booked" << endl;
            return false;
        }
        isBooked = true;
        cout << endl;
        cout << "===== Booking Result =====" << endl;
        cout << "Room Number: " << roomNumber << endl;
        cout << "Price Per Night: $" << price << endl;
        cout << "Number of Nights: " << nights << endl;
        cout << "Booking Successful!" << endl;
        cout << "Total Cost: $" << price * nights << endl;
        return true;
    }

    void showRoomInfo() {
        cout << "Room " << roomNumber << ": $" << price << " - "
             << (isBooked ? "Booked" : "Available") << endl;
    }

    bool getBookingStatus() {
        return isBooked;
    }
};

int main() {
    HotelRoom rooms[5];
    for (int i = 0; i < 5; i++) {
        rooms[i].setRoom(101 + i, 2000 + i * 500);
    }

    int option;
    while (true) {
        cout << "===== Hotel Reservation System =====" << endl;
        cout << "1. Show All Rooms" << endl;
        cout << "2. Book a Room" << endl;
        cout << "3. Show Booking Statistics" << endl;
        cout << "0. Exit" << endl;
        cout << "Select option: ";
        cin >> option;

        if (option == 0) {
            break;
        } else if (option == 1) {
            cout << "===== Room Information =====" << endl;
            for (int i = 0; i < 5; i++) {
                rooms[i].showRoomInfo();
            }
        } else if (option == 2) {
            int roomNum, nights;
            cout << "Enter room number: ";
            cin >> roomNum;
            if (roomNum < 101 || roomNum > 105) {
                cout << "Invalid Room Number" << endl << endl;
                continue;
            }
            cout << "Enter number of nights: ";
            cin >> nights;
            rooms[roomNum - 101].bookRoom(nights);
        } else if (option == 3) {
            int bookedCount = 0;
            for (int i = 0; i < 5; i++) {
                if (rooms[i].getBookingStatus()) {
                    bookedCount++;
                }
            }
            cout << "===== Booking Statistics =====" << endl;
            cout << "Total Rooms: 5" << endl;
            cout << "Booked Rooms: " << bookedCount << endl;
            cout << "Available Rooms: " << 5 - bookedCount << endl;
        } else {
            cout << "Invalid Selection" << endl;
        }
        cout << endl;
    }

    return 0;
}
