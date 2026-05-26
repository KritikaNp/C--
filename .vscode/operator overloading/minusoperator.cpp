#include<iostream>
using namespace std;
class sub
{
    int x;
    public:
    void getvalue()
    {
        cout<<"Enter any number: ";
        cin>>x;
    }
    void putvalue()
    {
        cout<<"Result="<<x;
    }
    sub operator-(sub num2)
    {
        sub num3;
        num3.x=x-num2.x;
        return num3;
    }
};
main()
{
    sub xx,yy,zz;
    xx.getvalue();
    yy.getvalue();
    zz=xx-yy;
    zz.putvalue();
}