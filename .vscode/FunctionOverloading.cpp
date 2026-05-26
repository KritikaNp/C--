#include<iostream>
using namespace std;
int multiply(int a,int g)
{
    return a*g;
}
double multiply(double a,double y)
{
    return a*y;
}
int main()
{
    cout<<"Enter two integers: "<<endl;
    int g,j;
    cin>>g>>j;
    cout<<"Enter two floating values: "<<endl;
    double s,k;
    cin>>s>>k;
    cout<<"The product of integers= "<<multiply(g,j)<<endl;
    cout<<"The product of floating value= "<<multiply(s,k)<<endl;
    return 0;
}