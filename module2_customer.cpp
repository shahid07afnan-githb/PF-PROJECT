#include "module2_customer.h"

// =============================================
//   MODULE 2 Customer Management
//   Features: Add Customer | View Customers
// =============================================

// Add a new customer to the array
void addCustomer()
{
    if (customerCount >= 100)
    {
        cout << "\nCustomer list is full!\n";
        return;
    }

    cout << "\n========= ADD NEW CUSTOMER =========\n";
    cout << "Enter Customer ID   : ";
    cin  >> customers[customerCount].id;
    cin.ignore();

    cout << "Enter Name          : ";
    getline(cin, customers[customerCount].name);

    cout << "Enter Phone Number  : ";
    getline(cin, customers[customerCount].phone);

    // Purchased car is filled later during purchase (Module 3)
    customers[customerCount].purchasedCar = "None";

    customerCount++;
    cout << "\n Customer Added Successfully!\n";
}

// Display all customers
void viewCustomers()
{
    cout << "\n========= ALL CUSTOMERS =========\n";

    if (customerCount == 0)
    {
        cout << "No customers found.\n";
        return;
    }

    for (int i = 0; i < customerCount; i++)
    {
        cout << "\nCustomer #"    << i + 1;
        cout << "\nID            : " << customers[i].id;
        cout << "\nName          : " << customers[i].name;
        cout << "\nPhone         : " << customers[i].phone;
        cout << "\nPurchased Car : " << customers[i].purchasedCar;
        cout << "\n---------------------------------";
    }
    cout << "\n";
}
