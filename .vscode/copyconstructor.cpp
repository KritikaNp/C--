#include<iostream>
using namespace std;
class demo
{
    int a;
    public:
    demo ()
    {
        a=10;
    }
    demo (demo &b)
    {
        a=b.a;
    }
    void putdata()
    {
        cout<<"a="<<a<<endl;
    }
};
int main()
{
    demo aa;
    demo bb(aa);
    bb.putdata();
    return 0;
}