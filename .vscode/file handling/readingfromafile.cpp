#include<iostream>
#include<fstream>
#include<string>
using namespace std;
int main()
{
    ifstream infile;
    infile.open("text.txt",ios::in);
    if(!infile)
    {
        cout<<"No such file.";
    }
    else
    {
        string text;
        while(getline(infile,text))
        {
        infile>>text;
        cout<<text;
        }
        infile.close();
    }
    return 0;
}
