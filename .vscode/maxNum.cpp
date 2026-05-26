#include<iostream>
using namespace std;
int main()
{
    int i,a[5];
    cout<<"Enter the elements of array:\n";
    for(i=0;i<5;i++)
    {
        cin>>a[i];
    }
    int max=a[0];
    for(i=0;i<5;i++)
    {
        if(a[i]>max)
        {
            max=a[i];
        }
    }
    cout<<"The largest number is: "<<max;
}