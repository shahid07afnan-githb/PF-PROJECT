#ifndef MODULE1_CAR_H
#define MODULE1_CAR_H

#include <iostream>
#include <string>
using namespace std;

// =============================================
//   MODULE 1 Car Management
// =============================================

struct Car
{
    int    id;
    string company;
    string model;
    string color;
    int    price;
    int    stock;
};

// Global arrays and counters (shared across modules)
const int MAX = 100;
extern Car cars[MAX];
extern int carCount;

// Function declarations
void addCar();
void viewCars();
void searchCar();

#endif
