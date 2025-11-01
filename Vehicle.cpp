// Vehicle.cpp
// Just Vehicle stuff, again
#include "Vehicle.h"
#include <iostream>
using namespace std;

Vehicle::Vehicle() {}

Vehicle::Vehicle(string mk, string md, int y, int mil, string own) {
    make = mk;
    model = md;
    year = y;
    mileage = mil;
    owner = own;
}

void Vehicle::printInfo() {
    cout << year << " " << make << " " << model
        << ", Owner: " << owner << ", Mileage: " << mileage << "\n";
}

void Vehicle::inputInfo() {
    cout << "Vehicle make: ";
    getline(cin, make);
    cout << "Vehicle model: ";
    getline(cin, model);
    cout << "Year: ";
    cin >> year;
    cin.ignore(); // flush newline before next getline
    cout << "Mileage: ";
    cin >> mileage;
    cin.ignore(); // flush newline before next getline
    cout << "Owner: ";
    getline(cin, owner);
}
