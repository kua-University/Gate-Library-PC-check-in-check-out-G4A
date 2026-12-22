#pragma once
#include "registration.h"

// place: "Gate" or "Library"
bool checkIn(const string& serial, const string& id, const string& place) {
    int i = findPC(serial);
    if (i == -1) { cout << "Unregistered PC.\n"; return false; }
    if (ids[i] != id) { cout << "Owner ID mismatch.\n"; return false; }
    string next = (place == "Library") ? "In Library" : "Inside Campus";
    if (statuses[i] == next) { cout << "Already checked in.\n"; return false; }
    statuses[i] = next;
    return true;
}
