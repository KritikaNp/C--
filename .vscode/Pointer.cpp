#include<iostream>
using namespace std;
int main()
{
    int a=10,*ptr;
    ptr=&a;
    cout<<"The value of a= "<<a<<endl;
    cout<<"The address of a= "<<&a<<endl;
    cout<<"The value of a= "<<*ptr<<endl;
    cout<<"The address of a= "<<ptr<<endl;
    return 0;
}