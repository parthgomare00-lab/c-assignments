#include <iostream>
#include <fstream>
#include <string>
using namespace std;

void addStaffRecord() {
  string staffId, fullName, dept, role;
  cout << "Enter Staff ID: ";
  getline(cin, staffId);
  cout << "Enter Full Name: ";
  getline(cin, fullName);
  cout << "Enter Department: ";
  getline(cin, dept);
  cout << "Enter Role: ";
  getline(cin, role);

  ofstream outFile("staff_records.txt", ios::app);
  if (!outFile) {
    cout << "Unable to open file for writing.\n";
    return;
  }

  outFile << staffId << " | " << fullName << " | " << dept << " | " << role << '\n';
  if (outFile.good())
    cout << "Staff record saved.\n";
  else
    cout << "Failed to save the record.\n";
  outFile.close();
}

void showStaffRecords() {
  ifstream inFile("staff_records.txt");
  if (!inFile) {
    cout << "Unable to open staff file. Please add a record first.\n";
    return;
  }

  cout << "\nStaff ID | Full Name | Department | Role\n";
  cout << "----------------------------------------\n";
  string recordLine;
  bool foundAny = false;
  while (getline(inFile, recordLine)) {
    if (!recordLine.empty()) {
      cout << recordLine << '\n';
      foundAny = true;
    }
  }
  if (!foundAny) {
    cout << "No staff records available.\n";
  }
  inFile.close();
}

int main() {
  string option;
  while (true) {
    cout << "\n1. Add staff record\n"
         << "2. Display staff records\n"
         << "3. Exit\n"
         << "Select an option: ";
    if (!getline(cin, option) || option == "3")
      break;
    if (option == "1")
      addStaffRecord();
    else if (option == "2")
      showStaffRecords();
    else
      cout << "Please select 1, 2, or 3.\n";
  }
  return 0;
}
