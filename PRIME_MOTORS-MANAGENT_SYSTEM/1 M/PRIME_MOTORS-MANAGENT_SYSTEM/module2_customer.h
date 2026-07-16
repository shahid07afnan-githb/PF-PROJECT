#ifndef MODULE2_CUSTOMER_H
#define MODULE2_CUSTOMER_H

#include <iostream>
#include <string>
using namespace std;

// =============================================
//   MODULE 2  Customer Management
// =============================================

struct Customer
{
    int    id;
    string name;
    string phone;
    string purchasedCar;
};

extern Customer customers[100];
extern int      customerCount;

// Function declarations
void addCustomer();
void viewCustomers();

#endif
