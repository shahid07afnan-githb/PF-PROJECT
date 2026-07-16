#include <iostream>
#include <string>
#include <iomanip>
#include <ctime>
using namespace std;
const int MAX_DRIVERS = 150;
const int MAX_CHALLANS = 200;
struct Driver {
 string name;
 string cnic;
 string vehicleNumber;
 string phone;
};
struct Challan {
 int id;
 string vehicleNumber;
 string violationType;
 double fineAmount;
 string date;
 string status;
};
Driver drivers[MAX_DRIVERS];
int driverCount = 0;
Challan challans[MAX_CHALLANS];
int challanCount = 0;
string getCurrentDate() {
 time_t now = time(0);
 tm *ltm = localtime(&now);
 return to_string(ltm->tm_mday) + "-" + to_string(1 + ltm->tm_mon) + "-" + to_string(1900 + ltm-
>tm_year);
}
void addDriver() {
 if (driverCount >= MAX_DRIVERS) {
 cout << "\n[ERROR] Driver registry limit reached!\n";
 return;
 }
 Driver d;
 cout << "\n=========================================\n";
 cout << " REGISTER NEW DRIVER \n";
 cout << "=========================================\n";

 cout << "Enter Driver Full Name: ";
 cin.ignore();
 getline(cin, d.name);

 cout << "Enter CNIC Number (13 digits): ";
 cin >> d.cnic;

 cout << "Enter Vehicle Registration Number: ";
 cin >> d.vehicleNumber;

 cout << "Enter Contact Number: ";
 cin >> d.phone;
 drivers[driverCount] = d;
 driverCount++;

 cout << "\n[SUCCESS] Driver record stored successfully!\n";
}
void displayAllDrivers() {
 if (driverCount == 0) {
 cout << "\n[INFO] No driver records found in the system.\n";
 return;
 }
 cout <<
"\n==============================================================================\n";
 cout << " REGISTERED DRIVERS LIST \n";
 cout <<
"==============================================================================\n";
 cout << left << setw(6) << "S.No" << setw(22) << "Name" << setw(18) << "CNIC" << setw(16) <<
"Vehicle" << setw(15) << "Phone" << "\n";
 cout << "------------------------------------------------------------------------------\n";

 for (int i = 0; i < driverCount; i++) {
 cout << left << setw(6) << (i + 1)
 << setw(22) << drivers[i].name
 << setw(18) << drivers[i].cnic
 << setw(16) << drivers[i].vehicleNumber
 << setw(15) << drivers[i].phone << "\n";
 }
 cout <<
"==============================================================================\n";
}
void searchDriverByCnic() {
 if (driverCount == 0) {
 cout << "\n[INFO] Registry empty. Cannot search.\n";
 return;
 }
 string searchCnic;
 cout << "\nEnter CNIC to search: ";
 cin >> searchCnic;
 bool found = false;
 for (int i = 0; i < driverCount; i++) {
 if (drivers[i].cnic == searchCnic) {
 cout << "\n=========================================\n";
 cout << " DRIVER PROFILE \n";
 cout << "=========================================\n";
 cout << "Name: " << drivers[i].name << "\n";
 cout << "CNIC: " << drivers[i].cnic << "\n";
 cout << "Vehicle Num: " << drivers[i].vehicleNumber << "\n";
 cout << "Phone Number: " << drivers[i].phone << "\n";
 cout << "=========================================\n";
 found = true;
 break;
 }
 }
 if (!found) {
 cout << "\n[ERROR] No driver matching CNIC " << searchCnic << " discovered.\n";
 }
}
void updateDriverPhone() {
 if (driverCount == 0) {
 cout << "\n[INFO] No records available to update.\n";
 return;
 }
 string targetCnic;
 cout << "\nEnter Driver CNIC to modify details: ";
 cin >> targetCnic;
 for (int i = 0; i < driverCount; i++) {
 if (drivers[i].cnic == targetCnic) {
 cout << "\nCurrent Number: " << drivers[i].phone << "\n";
 cout << "Enter New Phone Number: ";
 cin >> drivers[i].phone;
 cout << "\n[SUCCESS] Driver contact updated safely.\n";
 return;
 }
 }
 cout << "\n[ERROR] Target CNIC record not found.\n";
}
void issueChallan() {
 if (challanCount >= MAX_CHALLANS) {
 cout << "\n[ERROR] Challan log space filled entirely!\n";
 return;
 }
 Challan newChallan;
 newChallan.id = (challanCount == 0) ? 1001 : challans[challanCount - 1].id + 1;
 cout << "\n=========================================\n";
 cout << " ISSUE NEW CITATION \n";
 cout << "=========================================\n";
 cout << "Enter Offending Vehicle Number: ";
 cin >> newChallan.vehicleNumber;
 cout << "\n--- VIOLATION OFFENSE CATEGORIES ---\n";
 cout << "1. Signal Violation | Rs. 2,000\n";
 cout << "2. Over Speeding | Rs. 1,500\n";
 cout << "3. No Helmet Wearing | Rs. 1,000\n";
 cout << "4. Unauthorized Parking| Rs. 500\n";
 cout << "Select code number (1-4): ";
 int choice;
 cin >> choice;
 if (choice == 1) {
 newChallan.violationType = "Signal Violation";
 newChallan.fineAmount = 2000;
 } else if (choice == 2) {
 newChallan.violationType = "Over Speeding";
 newChallan.fineAmount = 1500;
 } else if (choice == 3) {
 newChallan.violationType = "No Helmet";
 newChallan.fineAmount = 1000;
 } else if (choice == 4) {
 newChallan.violationType = "Wrong Parking";
 newChallan.fineAmount = 500;
 } else {
 cout << "\n[INVALID] Out of index range choice. Defaulting to lower penalty.\n";
 newChallan.violationType = "Wrong Parking";
 newChallan.fineAmount = 500;
 }
 newChallan.date = getCurrentDate();
 newChallan.status = "Pending";
 challans[challanCount] = newChallan;
 challanCount++;
 cout << "\n[SUCCESS] Violation issued under Reference ID: " << newChallan.id << "\n";
}
void processPayment() {
 if (challanCount == 0) {
 cout << "\n[INFO] No challan data exists inside active memory.\n";
 return;
 }
 int targetId;
 cout << "\nEnter Challan Reference ID for payment: ";
 cin >> targetId;
 for (int i = 0; i < challanCount; i++) {
 if (challans[i].id == targetId) {
 if (challans[i].status == "Paid") {
 cout << "\n[NOTICE] Challan reference has already been cleared out.\n";
 return;
 }
 cout << "\n=========================================\n";
 cout << " CHALLAN INVOICE \n";
 cout << "=========================================\n";
 cout << "Challan ID: " << challans[i].id << "\n";
 cout << "Vehicle Num: " << challans[i].vehicleNumber << "\n";
 cout << "Violation Type: " << challans[i].violationType << "\n";
 cout << "Total Arrears: Rs. " << challans[i].fineAmount << "\n";
 cout << "=========================================\n";

 cout << "Confirm instant transaction setup? (y/n): ";
 char verification;
 cin >> verification;
 if (verification == 'y' || verification == 'Y') {
 challans[i].status = "Paid";
 cout << "\n=========================================\n";
 cout << " TRANSACTION RECEIPT \n";
 cout << "=========================================\n";
 cout << "Status: SUCCESSFULLY PAID\n";
 cout << "Paid Date: " << getCurrentDate() << "\n";
 cout << "Cleared Balance: Rs. 0.00\n";
 cout << "=========================================\n";
 } else {
 cout << "\n[CANCELLED] Payment setup dropped manually.\n";
 }
 return;
 }
 }
 cout << "\n[ERROR] Provided Ticket Reference matching ID was not located.\n";
}
void viewChallansByVehicle() {
 if (challanCount == 0) {
 cout << "\n[INFO] System ledger contains zero citation values.\n";
 return;
 }
 string vehicle;
 cout << "\nEnter Target Vehicle Number for log checks: ";
 cin >> vehicle;
 cout <<
"\n================================================================================\n"
;
 cout << " VEHICLE CITATION HISTORY LOG \n";
 cout <<
"================================================================================\n";
 cout << left << setw(10) << "ID" << setw(18) << "Vehicle" << setw(22) << "Violation Offense" <<
setw(12) << "Fine" << setw(14) << "Date" << setw(10) << "Status" << "\n";
 cout << "--------------------------------------------------------------------------------\n";

 bool recordMatch = false;
 for (int i = 0; i < challanCount; i++) {
 if (challans[i].vehicleNumber == vehicle) {
 cout << left << setw(10) << challans[i].id
 << setw(18) << challans[i].vehicleNumber
 << setw(22) << challans[i].violationType
 << setw(12) << challans[i].fineAmount
 << setw(14) << challans[i].date
 << setw(10) << challans[i].status << "\n";
 recordMatch = true;
 }
 }

 if (!recordMatch) {
 cout << "\n[INFO] Clean Record. No infractions recorded against this registration.\n";
 }
 cout <<
"================================================================================\n";
}
void printCategorizedChallans() {
 if (challanCount == 0) {
 cout << "\n[INFO] System database contains no citations.\n";
 return;
 }
 cout << "\nChoose dynamic category filter layout:\n";
 cout << "1. View Pending Unpaid Fines Only\n";
 cout << "2. View Settled Paid Fines Only\n";
 cout << "Enter choice code (1-2): ";
 int filterType;
 cin >> filterType;
 string targetStatus = (filterType == 1) ? "Pending" : "Paid";
 cout <<
"\n================================================================================\n"
;
 cout << " FILTERED CITATION DISPLAY \n";
 cout <<
"================================================================================\n";
 cout << left << setw(10) << "ID" << setw(18) << "Vehicle" << setw(22) << "Violation" << setw(12) <<
"Fine" << setw(14) << "Date" << setw(10) << "Status" << "\n";
 cout << "--------------------------------------------------------------------------------\n";
 for (int i = 0; i < challanCount; i++) {
 if (challans[i].status == targetStatus) {
 cout << left << setw(10) << challans[i].id
 << setw(18) << challans[i].vehicleNumber
 << setw(22) << challans[i].violationType
 << setw(12) << challans[i].fineAmount
 << setw(14) << challans[i].date
 << setw(10) << challans[i].status << "\n";
 }
 }
 cout <<
"================================================================================\n";
}
void generateStatistics() {
 double totalFineCollected = 0;
 double totalPendingFine = 0;
 int paidCount = 0;
 int pendingCount = 0;
 for (int i = 0; i < challanCount; i++) {
 if (challans[i].status == "Paid") {
 totalFineCollected += challans[i].fineAmount;
 paidCount++;
 } else {
 totalPendingFine += challans[i].fineAmount;
 pendingCount++;
 }
 }
 cout << "\n==================================================\n";
 cout << " MANAGEMENT STATISTICAL REPORT \n";
 cout << "==================================================\n";
 cout << " - Total Structural Citations Processed : " << challanCount << "\n";
 cout << " - Settled Tickets Completed Accounted : " << paidCount << "\n";
 cout << " - Outstanding Infractions Unpaid Count : " << pendingCount << "\n";
 cout << " ----------------------------------------------\n";
 cout << " - Liquid Capital Collected Revenue : Rs. " << totalFineCollected << "\n";
 cout << " - Total Estimated Receivables Pipeline : Rs. " << totalPendingFine << "\n";
 cout << "==================================================\n";
}
void resetSystemMemory() {
 cout << "\n[WARNING] Are you absolutely sure you want to purge all structural data tables? (y/n): ";
 char confirm;
 cin >> confirm;
 if (confirm == 'y' || confirm == 'Y') {
 driverCount = 0;
 challanCount = 0;
 cout << "\n[SUCCESS] Memory database tables formatted back to clean variables.\n";
 } else {
 cout << "\n[SAFE] Purge operation aborted securely.\n";
 }
}
void displayInterfaceMenu() {
 cout << "\n==================================================\n";
 cout << " TRAFFIC CHALLAN OPERATIONS MODULE \n";
 cout << "==================================================\n";
 cout << " 1. Register New Driver Profile Entry\n";
 cout << " 2. Print All Drivers Profile Database Table\n";
 cout << " 3. Query Specific Driver Record Using CNIC\n";
 cout << " 4. Modify Registered Contact Details of Driver\n";
 cout << " 5. Log and Issue Fine Ticket Infraction\n";
 cout << " 6. Query Citation History matching Vehicle Num\n";
 cout << " 7. Render Categorized Paid/Unpaid Citation Lists\n";
 cout << " 8. Execute Ticket Fine Balance Processing\n";
 cout << " 9. Compile Management Capital Flow Statistics\n";
 cout << " 10. Clear System Memory Registries (Purge Tables)\n";
 cout << " 11. Shutdown Core Program Engine Execution\n";
 cout << "==================================================\n";
 cout << "Provide Functional Option Number Index (1-11): ";
}
int main() {
 int executionRouteChoice;
 do {
 displayInterfaceMenu();
 cin >> executionRouteChoice;
 if (executionRouteChoice == 1) {
 addDriver();
 } else if (executionRouteChoice == 2) {
 displayAllDrivers();
 } else if (executionRouteChoice == 3) {
 searchDriverByCnic();
 } else if (executionRouteChoice == 4) {
 updateDriverPhone();
 } else if (executionRouteChoice == 5) {
 issueChallan();
 } else if (executionRouteChoice == 6) {
 viewChallansByVehicle();
 } else if (executionRouteChoice == 7) {
 printCategorizedChallans();
 } else if (executionRouteChoice == 8) {
 processPayment();
 } else if (executionRouteChoice == 9) {
 generateStatistics();
 } else if (executionRouteChoice == 10) {
 resetSystemMemory();
 } else if (executionRouteChoice == 11) {
 cout << "\nShutting down software terminal. Clear operations. Drive responsibly!\n\n";
 } else {
 cout << "\n[INVALID] Selection out of execution bounds. Retrying option maps...\n";
 }
 } while (executionRouteChoice != 11);
 return 0;
}
