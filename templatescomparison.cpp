#include<iostream>
using namespace std;
template <typename T>
class generic
{
public:

void comparemarks(T a, T b)
{
 if(a>b)
{
cout<<" First number is greater: "<<a<<endl;
}
else
{
cout<<"Second number is greater: "<<b<<endl;
}
}
};

int main()
{

cout<<"Comparison of marks"<<endl;

 generic<int> m1;
m1.comparemarks(67, 98);

cout<<"comparison of prices"<<endl;
 generic<float> p1;
p1.comparemarks(120.9, 199.9);

return 0;
}

