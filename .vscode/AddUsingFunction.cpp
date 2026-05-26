#include<iostream>
using namespace std;
int add(int a, int b)
{
    int sum=a+b;
    return sum;
}
int main()
{
    int x,y;
    cout<<"Enter two numbers: ";
    cin>>x>>y;
    int sum=add(x,y);
    cout<<"Sum="<<sum;
    return 0;
}