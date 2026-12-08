#include <iostream>
#include <string>
using namespace std;

template <typename T>
class generictemplate {
public:
    T data;

    generictemplate(T value) {
        data = value;
    }

    void display() const {
        cout << data << endl;
    }
};

int main() {
    generictemplate<int> studentAge(16);
    generictemplate<double> gpa(3.85);
    generictemplate<string> courseName("Data Structures");

    studentAge.display();
    gpa.display();
    courseName.display();

    return 0;
}