#include <iostream>
#include <string>
using namespace std;

class Person
{
protected:
    string fullName;
    int personAge;
    string phoneNo;

public:
    Person(string n, int a, string p)
    {
        fullName = n;
        personAge = a;
        phoneNo = p;
    }
};

class Student : public Person
{
private:
    int rollNo;
    string department;

public:
    Student(string n, int a, string p, int r, string d) : Person(n, a, p)
    {
        rollNo = r;
        department = d;
    }

    void showDetails()
    {
        cout << "Student Name: " << fullName << endl;
        cout << "Age: " << personAge << endl;
        cout << "Phone Number: " << phoneNo << endl;
        cout << "Roll No: " << rollNo << endl;
        cout << "Department: " << department << endl;
    }
};

int main()
{
    Student student1("Parth", 19, "9876543210", 25, "Computer Engineering");
    student1.showDetails();
    return 0;
}
