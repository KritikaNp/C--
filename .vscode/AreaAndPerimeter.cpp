// WAP to read the length and width of a rectangle and returns the perimeter and area of the rectangle
#include<iostream>
using namespace std;
int main()
{
    int length, width, area, perimeter;
    cout<<"Enter the length and width of a rectangle:";
    cin>>length>>width;
    area=length*width;
    perimeter=2*(length+width);
    cout<<"Perimeter="<<perimeter<<endl<<"Area="<<area<<endl;
    return 0;
}
