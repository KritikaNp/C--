#include<iostream>
#include<fstream>
using namespace std;
int main()
{
    fstream afile;
    afile.open("File.dat",ios::out|ios::trunc);
    if(!afile)
    {
        cout<<"The file does not exist";
    }
    else{
    cout<<"New file created.";
    afile<<"Hello World!";
    afile.close();
    }
    return 0;
}