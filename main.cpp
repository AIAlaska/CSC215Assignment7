// main.cpp
// Not sure if I did this all right but, 
#include <iostream>
#include <vector>
#include "Vehicle.h"
#include "RepairJob.h"
using namespace std;

int main() {
    cout << "Welcome to Student Auto Shop!\n";
    int vehicleCount, jobCount;

    cout << "How many vehicles do you want to enter? ";
    cin >> vehicleCount;
    cin.ignore(); // flush newline after number

    vector<Vehicle> vehicles(vehicleCount);
    for (int i = 0; i < vehicleCount; i++) {
        cout << "\nEntering VEHICLE #" << (i + 1) << ":\n";
        vehicles[i].inputInfo();
    }

    cout << "\nAnd how many repair jobs? ";
    cin >> jobCount;
    cin.ignore(); // flush newline after number

    vector<RepairJob> jobs(jobCount);
    for (int i = 0; i < jobCount; i++) {
        cout << "\nEntering JOB #" << (i + 1) << " (will link to vehicle #" << ((i % vehicleCount) + 1) << "):\n";
        jobs[i].inputJob(&vehicles[i % vehicleCount], i + 1);
    }

    // Let user mark jobs as complete
    char mark;
    for (int i = 0; i < jobCount; i++) {
        cout << "Mark job #" << (i + 1) << " as complete? (y/n): ";
        cin >> mark;
        cin.ignore(); // flush newline after char
        if (mark == 'y' || mark == 'Y') jobs[i].markComplete();
    }

    cout << "\n---------- SUMMARY ----------\n";
    cout << "VEHICLES:\n";
    for (int i = 0; i < vehicleCount; i++)
        vehicles[i].printInfo();

    cout << "\nREPAIR JOBS:\n";
    for (int i = 0; i < jobCount; i++)
        jobs[i].printJob();

    cout << "\nAll done! Thanks for using my shop program.\n";
    return 0;
}
