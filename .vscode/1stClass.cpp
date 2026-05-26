#include<iostream>
using namespace std;
class FirstOopProgram
{
    private:
    int somedata;
    public:
    void setdata(int d)
    {
        somedata=d;
    }
    void showData()
    {
        cout<<"Data= "<<somedata<<endl;
    }
};
int main()
{
    FirstOopProgram obj1,obj2;
    obj1.setdata(100);
    obj1.showData();
    obj2.setdata(20);
    obj2.showData();
    return 0;
}