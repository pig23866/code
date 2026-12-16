/*
 * 題目來源：題目/C++_Class_情境題_學生題目卷.pdf
 * 題號與名稱：第二題｜飯店房間預訂管理系統（Medium，30 分）
 * 情境說明：管理五間客房（101～105，房價 2000～4000 元），提供查詢房間、預訂房間、費用計算與統計已訂房數。
 * 程式要求與限制：
 *   1. 實作 class HotelRoom（private：roomNumber, price, isBooked；建構子初始化為 0, 0, false）。
 *   2. 在 main() 宣告 HotelRoom rooms[5]，使用 for 搭配 setRoom() 初始化五間客房。
 *   3. 僅能預訂 101～105（無效顯示 Invalid Room Number），天數須為正整數（無效顯示 Invalid Nights）；已預訂顯示 Room Already Booked。
 *   4. 使用 while 迴圈實作選單（1. Show All Rooms / 2. Book a Room / 3. Show Booking Statistics / 0. Exit），無效選項顯示 Invalid Selection。
 */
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
