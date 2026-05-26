#include<iostream>
using namespace std;
class Calculator
{
    private:
    int value;
    public:
    Calculator (int v):value(v){}
    Calculator& add(int v)
    {
        this->value+=v;
        return *this;
    }
    Calculator& subtract(int v)
    {
        this->value-=v;
        return *this;
    }
    void display()
    {
        cout<<"Value= "<<this->value<<endl;
    }
};
int main()
{
    Calculator cal(100);
    cal.display();
    cal.add(50);
    cal.display();
    cal.subtract(30);
    cal.display();
}