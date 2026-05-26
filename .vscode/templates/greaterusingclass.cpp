#include<iostream>
using namespace std;
template <class T>
class MyGreater{
    private:
    T a;
    T b;
    public:
    MyGreater(T x,T y): a(x),b(y){}

    T findGreater()
    {
        return (a>b?a:b);
    }
};
main()
{
    MyGreater<int> int_greater(65,98);
    MyGreater<float> float_greater(34.34,567.87);
    MyGreater<char> char_greater('a','n');
    cout<<"Greater(int)= "<<int_greater.findGreater()<<endl;
    cout<<"Greater(float)= "<<float_greater.findGreater()<<endl;
    cout<<"Greater(char)= "<<char_greater.findGreater()<<endl;
}