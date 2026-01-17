/*
Seat Booking System (Fixed Size)

Problem Statement:
Simulate seat booking for a 10-seat vehicle.

Description:
Each seat is an array index (0-9); booked or available.

Real-Life Scenario:
Used in simple bus or cab seat booking.

Operations:
Book seat, cancel booking, check status.

Tasks:
· Create array to hold seat status
· Allow booking and cancellation
· Display available seats
· Prevent double booking
*/

#include <iostream>
using namespace std;

class SeatBooking {
private:
    int seats[10]; // 0 = available, 1 = booked

public:
    SeatBooking() {
        // Initialize all seats to available
        for (int i = 0; i < 10; i++) {
            seats[i] = 0;
        }
    }

    void BookSeat() {
        int n;
        cout << "\nHow many seats do you want to book? ";
        cin >> n;

        if (n <= 0 || n > 10) {
            cout << "Invalid number of seats.\n";
            return;
        }

        int countAvailable = 0;
        for (int i = 0; i < 10; i++) {
            if (seats[i] == 0) {
                countAvailable++;
            }
        }

        if (n > countAvailable) {
            cout << "Only " << countAvailable << " seats are available. Cannot book " << n << " seats.\n";
            return;
        }

        int booking[10]; // max size 10
        
        cout << "Enter " << n << " seat numbers to book (0-9):\n";
        for (int i = 0; i < n; i++) 
        
        {
            cout << "Seat " << (i + 1) << ": ";
            cin >> booking[i];
        }

        int invalid = 0;
        for (int i = 0; i < n; i++) {
            if (booking[i] < 0 || booking[i] >= 10 || seats[booking[i]] == 1) {
                invalid = 1;
                break;
            }
        }

        if (invalid == 1) {
            cout << "Booking failed: One or more selected seats are either invalid or already booked.\n";
        } else {
            for (int i = 0; i < n; i++) {
                seats[booking[i]] = 1;
            }
            cout << "Seats booked successfully!\n";
        }
    }

    void CancelBooking() {
        int seatNum;
        cout << "\nEnter seat number to cancel (0-9): ";
        cin >> seatNum;

        if (seatNum < 0 || seatNum >= 10) {
            cout << "Invalid seat number! Please enter between 0 and 9.\n";
            return;
        }

        if (seats[seatNum] == 0) {
            cout << "Seat " << seatNum << " is already available.\n";
        } else {
            seats[seatNum] = 0;
            cout << "Booking for seat " << seatNum << " has been cancelled.\n";
        }
    }

    void DisplayAvailableSeats() {
        cout << "\nAvailable Seats: ";
        int found = 0;

        for (int i = 0; i < 10; i++) {
            if (seats[i] == 0) {
                cout << i << " ";
                found = 1;
            }
        }

        if (found == 0) {
            cout << "None";
        }

        cout << endl;
    }

    void DisplayAllSeats() {
        cout << "\n--- Seat Status ---\n";

        for (int i = 0; i < 10; i++) {
            if (seats[i] == 0) {
                cout << "Seat " << i << " : Available\n";
            } else {
                cout << "Seat " << i << " : Booked\n";
            }
        }
    }
};

int main() {
    SeatBooking obj;
    int choice;

    do {
        cout << "\n==============================" << endl;
        cout << "      Seat Booking System" << endl;
        cout << "==============================" << endl;
        cout << "1. Book Seat" << endl;
        cout << "2. Cancel Booking" << endl;
        cout << "3. View Available Seats" << endl;
        cout << "4. View All Seat Status" << endl;
        cout << "5. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                obj.BookSeat();
                break;
            case 2:
                obj.CancelBooking();
                break;
            case 3:
                obj.DisplayAvailableSeats();
                break;
            case 4:
                obj.DisplayAllSeats();
                break;
            case 5:
                cout << "\nExiting system... Thank you!\n";
                break;
            default:
                cout << "\nInvalid choice! Please enter a number between 1 and 5.\n";
        }
    } while (choice != 5);

    return 0;
}
