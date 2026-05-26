#include<iostream>
using namespace std;
double division(float a, float b)
{
    if(b==0)
    {
        throw"Division by zero";
    }
    return (a/b);
}
int main()
{
    float x,y;
    double z=0;
    cout<<"Enter two numbers:";
    cin>>x>>y;
    try
    {
        z=division(x,y);
        cout<<z<<endl;
    }
    catch(const char* msg)
    {
        cerr<<"Error:"<<msg<<endl;
    }
}