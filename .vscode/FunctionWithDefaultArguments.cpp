#include<iostream>
using namespace std;
float SimpleInterest(float p, float t=0.5, float r=1.2)
{
    return (p*t*r)/100;
}
int main()
{
    cout<<"Enter principle: "<<endl;
    float p;
    cin>>p;
    cout<<"Enter time: "<<endl;
    float t;
    cin>>t;
    cout<<"Enter rate: "<<endl;
    float r;
    cin>>r;
    cout<<"Simple interest with input p, t and r:"<<SimpleInterest(p,t,r)<<endl;
    cout<<"Simple interest with input p and t:"<<SimpleInterest(p,t)<<endl;
    cout<<"Simple interest with input p:"<<SimpleInterest(p)<<endl; 
    return 0;
}