#include <iostream>
using namespace std;

class Book
{
public:
    int id;
    string name;
    float price;

    Book()
    {
        id = 0;
        name = "Unknown";
        price = 0;
    }

    Book(int i, string n, float p)
    {
        id = i;
        name = n;
        price = p;
    }

    void display()
    {
        cout << "Book ID: " << id << endl;
        cout << "Book Name: " << name << endl;
        cout << "Price: " << price << endl;
    }
};

int main()
{
    Book b1;
    Book b2(101, "HarryPotter", 500);

    cout << "Default Book Details:" << endl;
    b1.display();

    cout << "\nComplete Book Details:" << endl;
    b2.display();

    return 0;
}