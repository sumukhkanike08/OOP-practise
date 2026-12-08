#include <iostream>
#include <fstream>
#include <string>
using namespace std;

class EmployeeModule {
public:
    string filename;

    EmployeeModule(string file) {
        filename = file;
    }

    void addEmployee(int id, string name, string role, double salary) {
        ofstream outFile(filename, ios::app);
        if (outFile.is_open()) {
            outFile << id << " " << name << " " << role << " " << salary << endl;
            outFile.close();
        }
    }

    void displayForHR() {
        ifstream inFile(filename);
        if (inFile.is_open()) {
            int id;
            string name, role;
            double salary;

            cout << "--- HR Employee Records ---" << endl;
            while (inFile >> id >> name >> role >> salary) {
                cout << "ID: " << id
                     << " | Name: " << name
                     << " | Role: " << role
                     << " | Salary: " << salary << endl;
            }
            inFile.close();
        }
    }
};

int main() {
    EmployeeModule hrSystem("employees.txt");

    hrSystem.addEmployee(201, "Ananya", "Developer", 65000);
    hrSystem.addEmployee(202, "Rohan", "Analyst", 52000);

    hrSystem.displayForHR();

    return 0;
}