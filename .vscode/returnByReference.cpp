#include<iostream>
using namespace std;
int x=5,y=15;
int &setx()//reference function declaration
{
    cout<<"From function: "<<"x= "<<x<<endl;
    return x;
}
int main()
{
    setx()=y;//can alter the value of x without using x
    cout<<"From main: "<<"x= "<<x<<endl;
    return 0;
}