#include "module5_filehandling.h"
#include "module1_car.h"
#include "module2_customer.h"
#include <iostream>
#include <fstream>
using namespace std;

// =============================================
//   MODULE 5 File Handling
//   Save / Load car, customer & sales records
// =============================================

// ---------- SAVE ----------

void saveCars()
{
    ofstream file("cars.txt");
    if (!file)
    {
        cout << "Error opening cars.txt!\n";
        return;
    }

    file << carCount << "\n";           // store count on first line
    for (int i = 0; i < carCount; i++)
    {
        file << cars[i].id      << "\n";
        file << cars[i].company << "\n";
        file << cars[i].model   << "\n";
        file << cars[i].color   << "\n";
        file << cars[i].price   << "\n";
        file << cars[i].stock   << "\n";
    }
    file.close();
    cout << " Car data saved to cars.txt\n";
}

void saveCustomers()
{
    ofstream file("customers.txt");
    if (!file)
    {
        cout << "Error opening customers.txt!\n";
        return;
    }

    file << customerCount << "\n";
    for (int i = 0; i < customerCount; i++)
    {
        file << customers[i].id           << "\n";
        file << customers[i].name         << "\n";
        file << customers[i].phone        << "\n";
        file << customers[i].purchasedCar << "\n";
    }
    file.close();
    cout << " Customer data saved to customers.txt\n";
}

void saveSales()
{
    ofstream file("sales.txt", ios::app);   // append mode keeps history
    if (!file)
    {
        cout << "Error opening sales.txt!\n";
        return;
    }

    for (int i = 0; i < customerCount; i++)
    {
        if (customers[i].purchasedCar != "None")
        {
            file << "Customer: " << customers[i].name
                 << " | Car: "   << customers[i].purchasedCar << "\n";
        }
    }
    file.close();
    cout << " Sales history saved to sales.txt\n";
}

// Convenience wrapper saves everything at once
void saveAllRecords()
{
    cout << "\n========= SAVING ALL RECORDS =========\n";
    saveCars();
    saveCustomers();
    saveSales();
}

// ---------- LOAD ----------

void loadCars()
{
    ifstream file("cars.txt");
    if (!file)
    {
        // File may not exist yet on first run  that is fine
        return;
    }

    file >> carCount;
    file.ignore();
    for (int i = 0; i < carCount; i++)
    {
        file >> cars[i].id;
        file.ignore();
        getline(file, cars[i].company);
        getline(file, cars[i].model);
        getline(file, cars[i].color);
        file >> cars[i].price;
        file >> cars[i].stock;
        file.ignore();
    }
    file.close();
    cout << " Car data loaded from cars.txt\n";
}

void loadCustomers()
{
    ifstream file("customers.txt");
    if (!file)
        return;

    file >> customerCount;
    file.ignore();
    for (int i = 0; i < customerCount; i++)
    {
        file >> customers[i].id;
        file.ignore();
        getline(file, customers[i].name);
        getline(file, customers[i].phone);
        getline(file, customers[i].purchasedCar);
    }
    file.close();
    cout << " Customer data loaded from customers.txt\n";
}
