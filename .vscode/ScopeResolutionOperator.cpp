#include<iostream>
using namespace std;
int a=10;
int main()
{
    int a=25;
    cout<<"Global variable= "<<::a<<"   "<<"Local Variable= "<<a<<endl;
    {
    int a=5;
    cout<<"Global variable= "<<::a<<"   "<<"Local Variable= "<<a<<endl;
    }
    cout<<"Global variable= "<<::a<<"   "<<"Local Variable= "<<a<<endl;
    return 0;
}