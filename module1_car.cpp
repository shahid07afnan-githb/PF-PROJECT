#include "module1_car.h"

// =============================================
//   MODULE 1 Car Management
//   Features: Add Car | View Cars | Search Car
// =============================================

// Add a new car to the array
void addCar()
{
    if (carCount >= MAX)
    {
        cout << "\nCar list is full! Cannot add more cars.\n";
        return;
    }

    cout << "\n========= ADD NEW CAR =========\n";
    cout << "Enter Car ID   : ";
    cin  >> cars[carCount].id;
    cin.ignore();

    cout << "Enter Company  : ";
    getline(cin, cars[carCount].company);

    cout << "Enter Model    : ";
    getline(cin, cars[carCount].model);

    cout << "Enter Color    : ";
    getline(cin, cars[carCount].color);

    cout << "Enter Price    : ";
    cin  >> cars[carCount].price;

    cout << "Enter Stock    : ";
    cin  >> cars[carCount].stock;

    carCount++;
    cout << "\n Car Added Successfully!\n";
}

// Display all cars in the array
void viewCars()
{
    cout << "\n========= ALL CARS =========\n";

    if (carCount == 0)
    {
        cout << "No cars available.\n";
        return;
    }

    for (int i = 0; i < carCount; i++)
    {
        cout << "\nCar #"     << i + 1;
        cout << "\nID      : " << cars[i].id;
        cout << "\nCompany : " << cars[i].company;
        cout << "\nModel   : " << cars[i].model;
        cout << "\nColor   : " << cars[i].color;
        cout << "\nPrice   : " << cars[i].price;
        cout << "\nStock   : " << cars[i].stock;
        cout << "\n-----------------------------";
    }
    cout << "\n";
}

// Search a car by ID
void searchCar()
{
    int searchId;
    cout << "\n========= SEARCH CAR =========\n";
    cout << "Enter Car ID to Search: ";
    cin  >> searchId;

    bool found = false;
    for (int i = 0; i < carCount; i++)
    {
        if (cars[i].id == searchId)
        {
            cout << "\nCar Found!\n";
            cout << "ID      : " << cars[i].id      << "\n";
            cout << "Company : " << cars[i].company  << "\n";
            cout << "Model   : " << cars[i].model    << "\n";
            cout << "Color   : " << cars[i].color    << "\n";
            cout << "Price   : " << cars[i].price    << "\n";
            cout << "Stock   : " << cars[i].stock    << "\n";
            found = true;
            break;
        }
    }

    if (!found)
        cout << "\nCar with ID " << searchId << " not found.\n";
}

