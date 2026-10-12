#include <iostream>
using namespace std;

class Person
{
public:
    string name;

    void input()
    {
        cout << "Enter Name: ";
        cin >> name;
    }
};

class Employee : public Person
{
public:
    int empid;

    void inputEmployee()
    {
        cout << "Enter Employee ID: ";
        cin >> empid;
    }
};

class Manager : public Employee
{
public:
    string department;

    void inputManager()
    {
        cout << "Enter Department: ";
        cin >> department;
    }

    void display()
    {
        cout << "\nName: " << name << endl;
        cout << "Employee ID: " << empid << endl;
        cout << "Department: " << department << endl;
    }
};

int main()
{
    Manager m1;

    m1.input();
    m1.inputEmployee();
    m1.inputManager();
    m1.display();

    return 0;
}