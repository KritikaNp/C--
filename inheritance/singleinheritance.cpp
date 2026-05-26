#include<iostream>
using namespace std;
class A
{
    protected:
    int x;
    public:
    void getdata()
    {
        cout<<"Enter number:";
        cin>>x;
    }
};
class B:public A
{
    int y;
    public:
    void input()
    {
        cout<<"Enter number:";
        cin>>y;
    }
    void add()
    {
        cout<<"Addition= "<< x+y;
    }
};
int main()
{
    B aa;
    aa.getdata();
    aa.input();
    aa.add();
    return 0;
}