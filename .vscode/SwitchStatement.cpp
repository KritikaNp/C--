#include<iostream>
using namespace std;
main ()
{
    float num1,num2;
    char continuech;
    cout<<"Enter two numbers: ";
    cin>>num1>>num2;
    char op;
    do
    {
    cout<<"Enter an operator: ";
    cin>>op;
    switch (op)
    {
    case '+':
        cout<<"The sum of two numbers is "<<num1+num2<<endl;
        break;
    case '-':
        cout<<"The difference of two numbers is "<<num1-num2<<endl;
        break;
    case '*':
        cout<<"The multiplication of two numbers is "<<num1*num2<<endl;
        break;
    case '/':
        cout<<"The division of two numbers is "<<num1/num2<<endl;
        break;
    
    default:
    cout<<"Invalid Operation"<<endl;
        break;
    }
    cout << "Do you want to continue? (y/n): ";
    cin >> continuech;
    } while (continuech=='y'||continuech=='Y');
    
    cout<<"Exiting the program";
    
}