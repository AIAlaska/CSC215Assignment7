// Vehicle.h
// Just Vehicle stuff 
#pragma once
#include <string>
using namespace std;

class Vehicle {
public:
    string make;
    string model;
    string owner;
    int year;
    int mileage;

    Vehicle();
    Vehicle(string mk, string md, int y, int mil, string own);
    void printInfo();
    void inputInfo();
};
