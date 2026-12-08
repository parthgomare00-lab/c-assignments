#include <iostream>
#include <string>
using namespace std;

class Vehicle {
protected:
  string regNumber;
  string maker;

public:
  Vehicle(string reg, string m) {
    regNumber = reg;
    maker = m;
  }

  void displayCommon() const {
    cout << "Registration Number: " << regNumber << endl;
    cout << "Maker: " << maker << endl;
  }
};

class Car : public Vehicle {
  int seatingCapacity;

public:
  Car(string reg, string m, int cap) : Vehicle(reg, m) {
    seatingCapacity = cap;
  }

  void display() const {
    cout << "Car Information" << endl;
    displayCommon();
    cout << "Seating Capacity: " << seatingCapacity << endl;
    cout << "------------------------" << endl;
  }
};

class Truck : public Vehicle {
  double maxLoad;

public:
  Truck(string reg, string m, double load) : Vehicle(reg, m) {
    maxLoad = load;
  }

  void display() const {
    cout << "Truck Information" << endl;
    displayCommon();
    cout << "Max Load: " << maxLoad << " tons" << endl;
    cout << "------------------------" << endl;
  }
};

int main() {
  Car myCar("MH12XY9876", "Honda", 5);
  Truck myTruck("MH04PQ4321", "Ashok Leyland", 15.0);
  myCar.display();
  myTruck.display();
  return 0;
}
