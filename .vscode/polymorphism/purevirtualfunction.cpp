#include<iostream>
using namespace std;
class base
{
    public:
    virtual void show()=0;
};
class derived1:public base
{
    public:
    void show()
    {
        cout<<"This is from derived class 1."<<endl;
    }
};
class derived2:public base
{
    public:
    void show()
    {
        cout<<"This is from derived class 2."<<endl;
    }
};
int main()
{
    base *bptr;
    derived1 bb;
    bptr=&bb;
    bptr->show();
    derived2 cc;
    bptr=&cc;
    bptr->show();
    return 0;
}