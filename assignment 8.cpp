#include <iostream>
#include <string>
using namespace std;

class Person {
protected:
  string fullName;
  int years;
  string phone;

public:
  Person(string n, int y, string p) {
    fullName = n;
    years = y;
    phone = p;
  }

  void displayPerson() const {
    cout << "Name: " << fullName << endl;
    cout << "Age: " << years << endl;
    cout << "Phone: " << phone << endl;
  }
};

class Employee : public Person {
protected:
  int empCode;
  string deptName;

public:
  Employee(string n, int y, string p, int code, string dept)
      : Person(n, y, p) {
    empCode = code;
    deptName = dept;
  }

  void displayEmployee() const {
    displayPerson();
    cout << "Employee Code: " << empCode << endl;
    cout << "Department: " << deptName << endl;
  }
};

class Manager : public Employee {
private:
  int groupSize;

public:
  Manager(string n, int y, string p, int code, string dept, int size)
      : Employee(n, y, p, code, dept) {
    groupSize = size;
  }

  void displayManager() const {
    displayEmployee();
    cout << "Team Size: " << groupSize << endl;
  }
};

int main() {
  Manager mgr("Rohan Patil", 24, "9876543210", 105, "Data Science", 12);
  cout << "=== Manager Information ===" << endl;
  mgr.displayManager();
  return 0;
}
