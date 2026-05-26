/*Declare two integer variables, a and b. Create a reference variable refA that refers to a. Then, modify a using refA and
print the values of a, b, and refA before and after the modification.*/
#include<iostream>
using namespace std;
int main()
{
    int a=5,b=8;
    int &refA=a;
    cout<<"Before modification:\n";
    cout<<"a= "<<a<<"\t"<<"b= "<<b<<"\t"<<"refA= "<<refA<<endl;
    refA++;
    cout<<"After modification:\n";
    cout<<"a= "<<a<<"\t"<<"b= "<<b<<"\t"<<"refA= "<<refA<<endl;
    return 0;
}