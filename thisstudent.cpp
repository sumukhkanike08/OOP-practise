#include <iostream>
using namespace std;

class Student
{
public:
    int rollno;
    string name;

    Student(int rollno, string name)
    {
        this->rollno = rollno;
        this->name = name;
    }

    void display()
    {
        cout << "Roll Number: " << rollno << endl;
        cout << "Name: " << name << endl;
    }
};

int main()
{
    Student s1(101, "Sumukh");
    s1.display();

    return 0;
}