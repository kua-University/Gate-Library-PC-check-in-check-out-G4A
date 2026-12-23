#include <iostream>
#include <string>
#include "registration.h"
#include "checkin.h"
#include "checkout.h"
using namespace std;

// Keeps asking until the user types something. Exits if input is closed.
string ask(const string& question) {
    string answer;
    while (true) {
        cout << question;
        if (!getline(cin, answer)) exit(0);
        if (!answer.empty()) return answer;
        cout << "This cannot be empty.\n";
    }
}

string askPlace() {
    while (true) {
        string choice = ask("Place (1 = Gate, 2 = Library): ");
        if (choice == "1") return "Gate";
        if (choice == "2") return "Library";
        cout << "Please enter 1 or 2.\n";
    }
}

int main() {
    while (true) {
        cout << "\n=== AASTU Gate & Library PC System ===\n"
             << "1. Register laptop\n"
             << "2. Check in laptop\n"
             << "3. Check out laptop\n"
             << "0. Exit\n";
        string choice = ask("Choose: ");

        if (choice == "0") break;

        if (choice != "1" && choice != "2" && choice != "3") {
            cout << "Invalid choice.\n";
            continue;
        }

        string serial = ask("Serial number: ");
        string id = ask("Owner ID: ");

        if (choice == "1") {
            string owner = ask("Owner name: ");
            if (registerPC(serial, id, owner)) cout << "Laptop registered.\n";
        } else if (choice == "2") {
            if (checkIn(serial, id, askPlace())) cout << "Check-in successful.\n";
        } else {
            if (checkOut(serial, id, askPlace())) cout << "Check-out successful.\n";
        }
    }
    cout << "Goodbye.\n";
    return 0;
}
