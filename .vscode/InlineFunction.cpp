#include<iostream>
using namespace std;
inline int add(int a, int b)
{
    return (a+b);
}
int main()
{
    int x,y;
    cout<<"Enter two numbers: ";
    cin>>x>>y;
    cout<<"The sum of two numbers is: "<<add(x,y)<<endl;
}