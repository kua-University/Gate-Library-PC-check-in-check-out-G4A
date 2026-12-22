#pragma once
#include "registration.h"

// place: "Gate" or "Library"
bool checkOut(const string& serial, const string& id, const string& place) {
    int i = findPC(serial);
    if (i == -1) { cout << "Unregistered PC.\n"; return false; }
    if (ids[i] != id) { cout << "Owner ID mismatch.\n"; return false; }
    if (place == "Library") {
        if (statuses[i] != "In Library") { cout << "Not in the library.\n"; return false; }
        statuses[i] = "Inside Campus";
    } else {
        if (statuses[i] != "Inside Campus") { cout << "Not ready to leave campus.\n"; return false; }
        statuses[i] = "Checked Out";
    }
    return true;
}
