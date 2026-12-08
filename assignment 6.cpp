#include <iostream>
using namespace std;

class Employee {
private:
    int staff_id;
    string emp_name;

public:
    Employee(int id, string n) {
        staff_id = id;
        emp_name = n;
        cout << "Employee entry added for " << emp_name << endl;
    }

    void showDetails() {
        cout << "Staff ID : " << staff_id << endl;
        cout << "Staff Name : " << emp_name << endl;
    }

    ~Employee() {
        cout << "Employee entry deleted for " << emp_name << endl;
    }
};

int main() {
    Employee worker(205, "Rohan");
    worker.showDetails();
    return 0;
}
