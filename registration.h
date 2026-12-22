#pragma once
#include <iostream>
#include <string>
using namespace std;

const int MAX = 100;
string serials[MAX], owners[MAX], ids[MAX], statuses[MAX];
int total = 0;

int findPC(const string& serial) {
    for (int i = 0; i < total; i++)
        if (serials[i] == serial) return i;
    return -1;
}

bool registerPC(const string& serial, const string& id, const string& owner) {
    if (total >= MAX || findPC(serial) != -1) {
        cout << "Cannot register: list full or duplicate serial.\n";
        return false;
    }
    serials[total] = serial;
    ids[total] = id;
    owners[total] = owner;
    statuses[total] = "Checked Out";
    total++;
    return true;
}
