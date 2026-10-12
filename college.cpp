#include <iostream>
using namespace std;

class Student
{
public:
    int rollno;
    string name;
    string course;

    void input()
    {
        cout << "Enter Roll Number: ";
        cin >> rollno;

        cout << "Enter Name: ";
        cin >> name;

        cout << "Enter Course: ";
        cin >> course;
    }

    void display()
    {
        cout << "\nStudent Details" << endl;
        cout << "Roll Number: " << rollno << endl;
        cout << "Name: " << name << endl;
        cout << "Course: " << course << endl;
    }
};

int main()
{
    Student s1;

    s1.input();
    s1.display();

    return 0;
}