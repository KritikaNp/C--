#include <iostream>
using namespace std;
class Sample
{
private :
int a;
public: 
Sample ()
{
    a=0;
}
Sample(int x)
{
    a=x;
}
int getVal()
{
    return a;
}
void operator ++()
{
    a++;
}
void operator ++(int)
{
    a++;
}
};
int main()
{
    Sample s1,s2(10);
    cout<<"S1= "<<s1.getVal()<<endl;
    cout<<"S2= "<<s2.getVal()<<endl;
    cout<<"After increment:"<<endl;
    s1++;
    s2++;
    ++s2;
    cout<<"S1= "<<s1.getVal()<<endl;
    cout<<"S2= "<<s2.getVal()<<endl;
    return 0;
}