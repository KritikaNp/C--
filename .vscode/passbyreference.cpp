#include<iostream> 
void swap(int &x, int &y)
{
int temp;
temp=x; x=y; y=temp;
}
using namespace std;
int main()
{
int a=15,b=20;
cout<<"Before Swapping: a="<<a<<" and b="<<b<<endl; 
swap(a,b);//call of function passing by reference 
cout<<"After Swapping: a="<<a<<" and b="<<b<<endl;
}