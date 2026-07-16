#include "module4_billing.h"
#include "module1_car.h"
#include "module2_customer.h"
#include <iostream>
using namespace std;

// =============================================
//   MODULE 4 Billing System
//   Generates bill: Customer Name, Car Model,
//                   Price, Final Amount
// =============================================

// Internal helper prints the formatted bill
static void printBill(int custIndex, int carIndex)
{
    cout << "\n========== BILL ==========\n";
    cout << "Customer Name : " << customers[custIndex].name         << "\n";
    cout << "Phone         : " << customers[custIndex].phone        << "\n";
    cout << "Car Company   : " << cars[carIndex].company            << "\n";
    cout << "Car Model     : " << cars[carIndex].model              << "\n";
    cout << "Car Color     : " << cars[carIndex].color              << "\n";
    cout << "--------------------------\n";
    cout << "Price         : Rs. " << cars[carIndex].price          << "\n";
    cout << "==========================\n";
    cout << "       Thank You!         \n";
    cout << "==========================\n\n";
}

// Called directly from purchaseCar() indices already known
void generateBill(int custIndex, int carIndex)
{
    printBill(custIndex, carIndex);
}

// Called from the main menu  look up by ID
void generateBillFromMenu()
{
    cout << "\n========= GENERATE BILL =========\n";

    int custId, carId;
    cout << "Enter Customer ID : ";
    cin  >> custId;
    cout << "Enter Car ID      : ";
    cin  >> carId;

    int custIndex = -1, carIndex = -1;

    for (int i = 0; i < customerCount; i++)
        if (customers[i].id == custId) { custIndex = i; break; }

    for (int i = 0; i < carCount; i++)
        if (cars[i].id == carId) { carIndex = i; break; }

    if (custIndex == -1)
    {
        cout << "Customer not found!\n";
        return;
    }
    if (carIndex == -1)
    {
        cout << "Car not found!\n";
        return;
    }

    printBill(custIndex, carIndex);
}
