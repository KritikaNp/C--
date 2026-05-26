#include<iostream>
using namespace std;
class inc
{
    int x;
    public:
    void getdata()
    {
        cout<<"Enter any number to increment: ";
        cin>>x;
    }
    void putdata()
    {
        cout<<"Result: "<<x;
    }
    void operator++()
    {
        x=x+1;
    }
};
int main()
{
    inc aa;
    aa.getdata();
    ++aa;
    aa.putdata();
    return 0;
}
