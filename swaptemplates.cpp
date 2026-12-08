#include<iostream>
using namespace std;

template <typename T>
class swapping
{
public:
T temp;
void swap(T a, T b)
{
cout<<"Numbers before swap : "<<a<<" , "<<b<<endl;
temp = a;
a = b;
b = temp;
cout<<"Numbers after swap : "<<a<<", "<<b<<endl;
}
};

int main()
{
cout<<"Swapping for integers"<<endl;
swapping<int> i1;
i1.swap(20, 30);

cout<<"Swapping for float"<<endl;
swapping<float> f1;
f1.swap(29.9, 67.9);

return 0;
}


