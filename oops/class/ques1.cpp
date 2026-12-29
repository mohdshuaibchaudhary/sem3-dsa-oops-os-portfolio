#include <iostream>
#include <string>
using namespace std;

class AirlineReservation {
private:
    int passengerID;
    string name;
    int flightNo;
    string destination;
    float ticketFare;
    bool isBooked;

public:
    // Constructor
    AirlineReservation(int id, string n, int fno, string dest, float fare) {
        passengerID = id;
        name = n;
        flightNo = fno;
        destination = dest;
        ticketFare = fare;
        isBooked = true;
    }

    // Display passenger details
    void displayDetails() {
        if (isBooked) {
            cout << "\n--- Passenger Ticket Details ---\n";
            cout << "Passenger ID   : " << passengerID << endl;
            cout << "Name           : " << name << endl;
            cout << "Flight No.     : " << flightNo << endl;
            cout << "Destination    : " << destination << endl;
            cout << "Ticket Fare    : Rs. " << ticketFare << endl;
        } else {
            cout << "\nTicket has been cancelled for Passenger ID " << passengerID << endl;
        }
    }

    // Cancel ticket
    void cancelTicket() {
        if (isBooked) {
            isBooked = false;
            cout << "\nTicket cancelled successfully for " << name << endl;
        } else {
            cout << "\nNo active booking found for " << name << endl;
        }
    }

    // Display ticket fare only
    void displayFare() {
        if (isBooked) {
            cout << "\nTicket Fare for " << name << " is Rs. " << ticketFare << endl;
        } else {
            cout << "\nTicket has been cancelled. No fare applicable." << endl;
        }
    }
};

int main() {
    // Creating a passenger booking
    AirlineReservation passenger1(101, "Mohd", 5678, "Delhi", 4500.50);

    passenger1.displayDetails();   // Show ticket details
    passenger1.displayFare();      // Show ticket fare

    passenger1.cancelTicket();     // Cancel ticket
    passenger1.displayDetails();   // Show details after cancellation

    return 0;
} 
