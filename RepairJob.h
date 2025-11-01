// RepairJob.h
// Just RepairJob stuff
#pragma once
#include <string>
#include "Vehicle.h"
using namespace std;

class RepairJob {
public:
    int jobID;
    Vehicle* vehicle;
    string description;
    string mechanic;
    double cost;
    bool completed;

    RepairJob();
    RepairJob(int id, Vehicle* v, string desc, double c, string mech);
    void printJob();
    void inputJob(Vehicle* v, int id);
    void markComplete();
};
