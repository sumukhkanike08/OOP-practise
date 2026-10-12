#include <iostream>
using namespace std;

class Employee
{
public:
    Employee()
    {
        cout << "Employee record created" << endl;
    }

    ~Employee()
    {
        cout << "Employee record removed" << endl;
    }
};

int main()
{
    Employee e1;

    return 0;
}