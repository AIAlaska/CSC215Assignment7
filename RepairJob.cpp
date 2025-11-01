// RepairJob.cpp
// RepairJob deets and functions
#include "RepairJob.h"
#include <iostream>
using namespace std;

RepairJob::RepairJob() {}

RepairJob::RepairJob(int id, Vehicle* v, string desc, double c, string mech) {
    jobID = id;
    vehicle = v;
    description = desc;
    mechanic = mech;
    cost = c;
    completed = false;
}

void RepairJob::printJob() {
    cout << "Job #" << jobID << ": " << description
        << " (" << mechanic << "), $"
        << cost << " [" << (completed ? "Done" : "Open") << "]\n";
}

void RepairJob::inputJob(Vehicle* v, int id) {
    vehicle = v;
    jobID = id;
    cout << "Job description: ";
    getline(cin, description);
    cout << "Mechanic's name: ";
    getline(cin, mechanic);
    cout << "Estimated cost: ";
    cin >> cost;
    cin.ignore(); // flush newline after number
    completed = false;
}

void RepairJob::markComplete() {
    completed = true;
}
