#include<iostream>
using namespace std;
namespace first
{
    int var=3;
    int value()
    {
        return var;
    }
}
namespace second
{
    int var=8;
    int value()
    {
        return (var*3);
    }
}
int main()
{
    using namespace first;
    cout<<"Variable from first namespace: "<<var<<endl;
    cout<<"Value from first namespace: "<<value()<<endl;
    cout<<"Variable from second namespace: "<<second::var<<endl;
    cout<<"Value from second namespace: "<<second::value()<<endl;
    return 0;
}