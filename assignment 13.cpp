#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
  int rollNo;
  string studentName;
  float score;

  ofstream outFile("students_data.txt", ios::app);
  cout << "Enter Student Roll No: ";
  cin >> rollNo;
  cout << "Enter Full Name: ";
  cin >> ws;
  getline(cin, studentName);
  cout << "Enter Score: ";
  cin >> score;

  outFile << rollNo << endl;
  outFile << studentName << endl;
  outFile << score << endl;
  outFile.close();

  cout << "\nRecord stored successfully!" << endl;

  ifstream inFile("students_data.txt");
  cout << "\nAll Student Records:" << endl;

  while (inFile >> rollNo) {
    inFile >> ws;
    getline(inFile, studentName);
    inFile >> score;
    cout << "\nRoll No: " << rollNo;
    cout << "\nStudent Name: " << studentName;
    cout << "\nScore: " << score << endl;
  }

  inFile.close();
  return 0;
}
