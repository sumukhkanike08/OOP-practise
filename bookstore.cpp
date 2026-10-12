#include<iostream>
using namespace std;

class BOOK
{
    public:

    int bookid;
    string bookname;
    string author;
    float price;

    void input()
    {
        cout<<"Enter Book ID "<<endl;
        cin>>bookid;
        cout<<"Enter book name"<<endl;
        cin>>bookname;

        cout<<"Enter Author name"<<endl;
        cin>>author;

        cout<<"Enter price of Book"<<endl;
        cin>>price;
    }

    void display()
    {
        cout<<"========BOOKSTORE MANAGEMENT========<<endl";
        cout<<"BOOK ID :"<<bookid<<endl;
        cout<<"Book Name : "<<bookname<<endl;
        cout<<"Author : "<<author<<endl;
        cout<<"Price - "<<price<<endl;
    }
};

int main()
{
 BOOK b1;
 int bookchoice = 0;

 b1.input();

 cout<<"Do you want to Display the details? If yes then press 1 If no then 0. "<<endl;
 cin>>bookchoice;

 if(bookchoice==1)
 {
    b1.display();
 }

 else if(bookchoice==0)
 {
    cout<<"Thankyou Bye!"<<endl;
 }
 else
 {
    cout<<"INvalid Choice!"<<endl;
 }

 return 0;

}