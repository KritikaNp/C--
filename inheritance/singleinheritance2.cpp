#include<iostream>
using namespace std;
class A
{
    int x;
    public:
    void getdata()
    {
        cout<<"Enter number:";
        cin>>x;
    }
    int getx()
    {
        return x;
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
        cout<<"Addition= "<< getx()+y;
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