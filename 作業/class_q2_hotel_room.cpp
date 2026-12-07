#include <iostream>
using namespace std;

class HotelRoom {
private:
    int roomNumber;
    int price;
    bool isBooked;

public:
    HotelRoom();
    void setRoom(int number, int roomPrice);
    bool bookRoom(int nights);
    void showRoomInfo();
    bool getBookingStatus();
    int getPrice();
};

HotelRoom::HotelRoom() {
    roomNumber = 0;
    price = 0;
    isBooked = false;
}

void HotelRoom::setRoom(int number, int roomPrice) {
    roomNumber = number;
    price = roomPrice;
    isBooked = false;
}

bool HotelRoom::bookRoom(int nights) {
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

void HotelRoom::showRoomInfo() {
    cout << "Room " << roomNumber << ": $" << price << " - "
         << (isBooked ? "Booked" : "Available") << endl;
}

bool HotelRoom::getBookingStatus() {
    return isBooked;
}

int HotelRoom::getPrice() {
    return price;
}

int main() {
    const int NUM_ROOMS = 5;
    HotelRoom rooms[NUM_ROOMS];

    // 初始化五間客房 (101~105，房價 2000~4000)
    for (int i = 0; i < NUM_ROOMS; i++) {
        rooms[i].setRoom(101 + i, 2000 + i * 500);
    }

    int option = -1;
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
            for (int i = 0; i < NUM_ROOMS; i++) {
                rooms[i].showRoomInfo();
            }
        } else if (option == 2) {
            int roomNum, nights;
            cout << "Enter room number: ";
            cin >> roomNum;

            if (roomNum < 101 || roomNum > 105) {
                cout << "Invalid Room Number" << endl;
                cout << endl;
                continue;
            }

            cout << "Enter number of nights: ";
            cin >> nights;

            rooms[roomNum - 101].bookRoom(nights);
        } else if (option == 3) {
            int bookedCount = 0;
            for (int i = 0; i < NUM_ROOMS; i++) {
                if (rooms[i].getBookingStatus()) {
                    bookedCount++;
                }
            }
            cout << "===== Booking Statistics =====" << endl;
            cout << "Total Rooms: " << NUM_ROOMS << endl;
            cout << "Booked Rooms: " << bookedCount << endl;
            cout << "Available Rooms: " << NUM_ROOMS - bookedCount << endl;
        } else {
            cout << "Invalid Selection" << endl;
        }
        cout << endl;
    }

    return 0;
}
