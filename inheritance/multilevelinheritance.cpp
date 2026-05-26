#include<iostream>
#include<string>
using namespace std;
class student
{
    protected:
    int rollno;
    public:
    void getroll()
    {
        cout<<"Enter your roll no.: ";
        cin>>rollno;
    }
    void putroll()
    {
        cout<<"Roll no.: "<<rollno<<endl;
    }
};
class academic: public student
{
    protected:
    string major;
    public:
    void getmajor()
    {
        cout<<"Enter your major:";
        cin>>major;
    }
    void putmajor()
    {
        cout<<"Major: "<<major<<endl;
    }
};
class exam:public academic
{
    int marks[3];
    public:
    void getmarks()
    {
        for(int i=0;i<3;i++)
        {
            cout<<"Enter marks ["<<i+1<<"]: ";
            cin>>marks[i]; 
        }
    }
    void displaymarks()
    {
        for(int i=0;i<3;i++)
        {
            cout<<"Marks ["<<i+1<<"]: "<<marks[i]<<endl;
        }
    }
};
int main()
{
    exam student;
    student.getroll();
    student.getmajor();
    student.getmarks();
    cout<<"Student details:"<<endl;
    student.putroll();
    student.putmajor();
    student.displaymarks();
    return 0;
}