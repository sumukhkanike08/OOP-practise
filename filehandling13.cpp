#include <iostream>
#include <fstream>
#include <string>
using namespace std;

class StudentRecord {
public:
    string filename;

    StudentRecord(string file) {
        filename = file;
    }

    void addStudent(int rollNo, string name, double marks) {
        ofstream outFile(filename, ios::app);
        if (outFile.is_open()) {
            outFile << rollNo << " " << name << " " << marks << endl;
            outFile.close();
        }
    }

    void showStudents() {
        ifstream inFile(filename);
        if (inFile.is_open()) {
            int rollNo;
            string name;
            double marks;

            cout << "--- Saved Student Records ---" << endl;
            while (inFile >> rollNo >> name >> marks) {
                cout << "Roll No: " << rollNo
                     << " | Name: " << name
                     << " | Marks: " << marks << endl;
            }
            inFile.close();
        }
    }
};

int main() {
    StudentRecord records("students.txt");

    records.addStudent(101, "Riya", 88.5);
    records.addStudent(102, "Aarav", 91.0);

    records.showStudents();

    return 0;
}