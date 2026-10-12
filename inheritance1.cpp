#include <iostream>
using namespace std;

class Person
{
public:
    string name;
    int age;
    string contact;
};

class Student : public Person
{
public:
    int rollno;
    string branch;

    void input()
    {
        cout << "Enter Name: ";
        cin >> name;
        cout << "Enter Age: ";
        cin >> age;
        cout << "Enter Contact: ";
        cin >> contact;
        cout << "Enter Roll Number: ";
        cin >> rollno;
        cout << "Enter Branch: ";
        cin >> branch;
    }

    void display()
    {
        cout << "\nName: " << name << endl;
        cout << "Age: " << age << endl;
        cout << "Contact: " << contact << endl;
        cout << "Roll Number: " << rollno << endl;
        cout << "Branch: " << branch << endl;
    }
};

int main()
{
    Student s1;
    s1.input();
    s1.display();

    return 0;
}