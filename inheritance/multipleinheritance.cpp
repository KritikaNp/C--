#include<iostream>
using namespace std;
class A
{
    protected:
    int a;
    public:
    void input()
    {
        cout<<"Enter any number: ";
        cin>>a;
    }
};
class B
{
    protected:
    int b;
    public:
    void input2()
    {
        cout<<"Enter another number: ";
        cin>>b;
    }
};
class C:public A, public B
{
    public:
    void add()
    {
        cout<<"Addition= "<<a+b;
    }
};
int main()
{
    C obj;
    obj.input();
    obj.input2();
    obj.add();
    return 0;
}