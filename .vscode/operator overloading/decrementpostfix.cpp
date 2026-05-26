#include<iostream>
using namespace std;
class decr
{
    int x;
    public:
    void getdata()
    {
        cout<<"Enter any number: ";
        cin>>x;
    }
    void putdata()
    {
        cout<<"Result: "<<x;
    }
    void operator--(int)
    {
        x=x-1;
    }
};
int main()
{
    decr aa;
    aa.getdata();
    aa--;
    aa.putdata();
    return 0;
}