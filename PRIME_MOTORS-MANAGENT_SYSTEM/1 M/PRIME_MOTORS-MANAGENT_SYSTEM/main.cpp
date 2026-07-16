// =============================================
//   CAR SHOWROOM MANAGEMENT SYSTEM
// =============================================

#include <iostream>
#include <string>
using namespace std;

// Module headers
#include "module1_car.h"
#include "module2_customer.h"
#include "module3_purchase.h"
#include "module4_billing.h"
#include "module5_filehandling.h"

// =============================================
// GLOBAL VARIABLES
// =============================================
Car cars[MAX];
int carCount = 0;

Customer customers[100];
int customerCount = 0;

// =============================================
// LOGIN FUNCTION
// =============================================
bool login()
{
    string username, password;

    const string USER = "admin";
    const string PASS = "1234";

    int attempts = 3;

    while (attempts > 0)
    {
        system("cls");

        cout << "\n=========================================\n";
        cout << " \n         PRIME MOTORS                   \n";
        cout << "\n CAR SHOWROOM MANAGEMENT SYSTEM\n";
		cout << "=========================================\n";
        cout << "              LOGIN SCREEN\n";
        cout << "=========================================\n\n";

        cout << "Username: ";
        cin >> username;

        cout << "Password: ";
        cin >> password;

        if (username == USER && password == PASS)
        {
            cout << "\nLogin Successful!\n";
            system("pause");
            return true;
        }

        attempts--;

        cout << "\nInvalid Username or Password!\n";
        cout << "Attempts Remaining: " << attempts << endl;

        system("pause");
    }

    cout << "\nAccess Denied!\n";
    return false;
}

// =============================================
// MAIN MENU
// =============================================
void displayMenu()
{
    cout << "\n===========================================\n";
    cout << " \n          PRIME MOTORS                     \n";
    cout << "\n CAR SHOWROOM MANAGEMENT SYSTEM\n";
	cout << "===========================================\n";
    cout << "1. Add Car\n";
    cout << "2. View Cars\n";
    cout << "3. Search Car\n";
    cout << "4. Add Customer\n";
    cout << "5. View Customers\n";
    cout << "6. Purchase Car\n";
    cout << "7. Generate Bill\n";
    cout << "8. Save Records\n";
    cout << "9. Exit\n";
    cout << "===========================================\n";
    cout << "Enter Choice: ";
}

// =============================================
// MAIN FUNCTION
// =============================================
int main()
{
    // Login Required
    if (!login())
    {
        return 0;
    }

    // Load Saved Data
    loadCars();
    loadCustomers();

    int choice;

    do
    {
        system("cls");

        displayMenu();
        cin >> choice;

        switch (choice)
        {
            case 1:
                addCar();
                break;

            case 2:
                viewCars();
                break;

            case 3:
                searchCar();
                break;

            case 4:
                addCustomer();
                break;

            case 5:
                viewCustomers();
                break;

            case 6:
                purchaseCar();
                break;

            case 7:
                generateBillFromMenu();
                break;

            case 8:
                saveAllRecords();
                cout << "\nRecords Saved Successfully!\n";
                break;

            case 9:
                cout << "\nSaving Data...\n";
                saveAllRecords();
                cout << "Thank You For Using The System!\n";
                break;

            default:
                cout << "\nInvalid Choice! Try Again.\n";
        }

        if (choice != 9)
        {
            cout << "\nPress Enter To Continue...";
            cin.ignore();
            cin.get();
        }

    } while (choice != 9);

    return 0;
}
