#include "module3_purchase.h"
#include "module1_car.h"
#include "module2_customer.h"
#include "module4_billing.h"
#include <iostream>
using namespace std;

// =============================================
//   MODULE 3  Purchase System
//   Process: Select Car -- Check Stock
//            Reduce Stock --- Store Purchase
//            Generate Bill
// =============================================

void purchaseCar()
{
    cout << "\n========= PURCHASE CAR =========\n";

    if (carCount == 0)
    {
        cout << "No cars available to purchase.\n";
        return;
    }
    if (customerCount == 0)
    {
        cout << "No customers registered. Please add a customer first.\n";
        return;
    }

    // Step 1: Select customer
    int custId;
    cout << "Enter Customer ID : ";
    cin  >> custId;

    int custIndex = -1;
    for (int i = 0; i < customerCount; i++)
    {
        if (customers[i].id == custId)
        {
            custIndex = i;
            break;
        }
    }

    if (custIndex == -1)
    {
        cout << "Customer not found!\n";
        return;
    }

    // Step 2: Select car
    int carId;
    cout << "Enter Car ID      : ";
    cin  >> carId;

    int carIndex = -1;
    for (int i = 0; i < carCount; i++)
    {
        if (cars[i].id == carId)
        {
            carIndex = i;
            break;
        }
    }

    if (carIndex == -1)
    {
        cout << "Car not found!\n";
        return;
    }

    // Step 3: Check stock
    if (cars[carIndex].stock <= 0)
    {
        cout << "Sorry! This car is out of stock.\n";
        return;
    }

    // Step 4: Reduce stock
    cars[carIndex].stock--;

    // Step 5: Record purchased car in customer profile
    customers[custIndex].purchasedCar = cars[carIndex].company + " " + cars[carIndex].model;

    cout << "\n Purchase Successful!\n";

    // Step 6: Generate bill automatically
    generateBill(custIndex, carIndex);
}
