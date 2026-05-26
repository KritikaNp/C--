#include<iostream>
using namespace std;
class add
{
    int a;
    public:
    void getdata()
    {
        cout<<"Enter the number: ";
        cin>>a;
    }
    void putdata()
    {
        cout<<"Sum= "<<a;
    }
    add operator+(add bb)
    {
        add cc;
        cc.a=a+bb.a;
        return cc;
    }
};
main()
{
    add aa,bb,cc;
    aa.getdata();
    bb.getdata();
    cc=aa+bb;
    cc.putdata();
}