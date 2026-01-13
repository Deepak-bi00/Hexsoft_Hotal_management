#include <iostream>
using namespace std;

// Global variables
int rooms = 0, roomsBooked = 0;
int pasta = 0, burger = 0, coke = 0;
int pastaSold = 0, burgerSold = 0, cokeSold = 0;
int totalCollection = 0;

void showMenu() {
    cout << "\n========== HOTEL MANAGEMENT SYSTEM ==========\n";
    cout << "1. Book Room\n";
    cout << "2. Order Food\n";
    cout << "3. View Sales & Stock\n";
    cout << "4. Exit\n";
    cout << "Enter your choice: ";
}

void bookRoom() {
    int req;
    cout << "Enter number of rooms to book: ";
    cin >> req;

    if (roomsBooked + req <= rooms) {
        roomsBooked += req;
        cout << "✅ Room(s) booked successfully!\n";
    } else {
        cout << "❌ Not enough rooms available!\n";
    }
}

void orderFood() {
    int choice, qty;

    cout << "\n--- FOOD MENU ---\n";
    cout << "1. Pasta (Rs. 120)\n";
    cout << "2. Burger (Rs. 100)\n";
    cout << "3. Coke (Rs. 40)\n";
    cout << "Enter your choice: ";
    cin >> choice;

    cout << "Enter quantity: ";
    cin >> qty;

    switch (choice) {
        case 1:
            if (pastaSold + qty <= pasta) {
                pastaSold += qty;
                totalCollection += qty * 120;
                cout << "✅ Pasta ordered successfully!\n";
            } else {
                cout << "❌ Not enough Pasta stock!\n";
            }
            break;

        case 2:
            if (burgerSold + qty <= burger) {
                burgerSold += qty;
                totalCollection += qty * 100;
                cout << "✅ Burger ordered successfully!\n";
            } else {
                cout << "❌ Not enough Burger stock!\n";
            }
            break;

        case 3:
            if (cokeSold + qty <= coke) {
                cokeSold += qty;
                totalCollection += qty * 40;
                cout << "✅ Coke ordered successfully!\n";
            } else {
                cout << "❌ Not enough Coke stock!\n";
            }
            break;

        default:
            cout << "❌ Invalid food choice!\n";
    }
}

void viewSales() {
    cout << "\n========== DAILY REPORT ==========\n";
    cout << "Total Rooms: " << rooms << endl;
    cout << "Rooms Booked: " << roomsBooked << endl;
    cout << "Rooms Available: " << rooms - roomsBooked << endl;

    cout << "\nFood Stock Status:\n";
    cout << "Pasta Remaining: " << pasta - pastaSold << endl;
    cout << "Burger Remaining: " << burger - burgerSold << endl;
    cout << "Coke Remaining: " << coke - cokeSold << endl;

    cout << "\nTotal Collection: Rs. " << totalCollection << endl;
}

int main() {
    int choice;

    cout << "========== SETUP HOTEL DATA ==========\n";
    cout << "Enter total number of rooms: ";
    cin >> rooms;

    cout << "Enter total Pasta quantity: ";
    cin >> pasta;

    cout << "Enter total Burger quantity: ";
    cin >> burger;

    cout << "Enter total Coke quantity: ";
    cin >> coke;

    do {
        showMenu();
        cin >> choice;

        switch (choice) {
            case 1:
                bookRoom();
                break;

            case 2:
                orderFood();
                break;

            case 3:
                viewSales();
                break;

            case 4:
                cout << "\nThank you for using Hotel Management System!\n";
                break;

            default:
                cout << "❌ Invalid choice! Try again.\n";
        }

    } while (choice != 4);

    return 0;
}
