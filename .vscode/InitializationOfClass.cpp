#include<iostream>
using namespace std;
class Distance
{
    private:
    int feet;
    float inches;
    public:
    void setvalues(int ft, float in)
    {
        feet=ft;
        inches=in;
    }
    void getValues()
    {
        cout<<"Enter distance in feet:";
        cin>>feet;
        cout<<"Enter distance in inches:";
        cin>>inches;
    }
    void showValues()
    {
        cout << feet << "\'-" << inches << '\"';

    }
};
int main()
{
    Distance dis1,dis2;
    dis1.setvalues(11,6.5);
    dis2.getValues();
    dis1.showValues();
    cout<<endl;
    dis2.showValues();
    return 0;
}