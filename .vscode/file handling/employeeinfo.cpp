//Write a program to read eid, name and salary of 5 employees from keyboard and write them into a file employee.txt. 
#include<iostream>
#include<fstream>
#include<string>
using namespace std;
int main()
{
    ofstream emp_file;
    emp_file.open("employee.txt",ios::out);
    if(!emp_file)
    {
        cout<<"Error opening file.";
        return 1;
    }
    else
    {
        int eid;
        string name;
        double salary;
        int i;
        for ( i = 1; i <= 5; i++)
        {
            cout<<"Enter the details of employee "<<i<<" : "<<endl;
            cout<<"Enter employee id: ";
            cin>>eid;
            cout<<"Enter employee name: ";
            cin>>name;
            cout<<"Enter salary: ";
            cin>>salary;
            emp_file<<eid<<"\t"<<name<<"\t"<<salary<<"\n";
        }
        emp_file.close();
    }
    return 0;
}