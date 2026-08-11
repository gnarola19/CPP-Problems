#include<iostream>
using namespace std;

class grading_system
{
protected:
    float marks;
public:
    grading_system(float m)
    {
        marks = m;
    }

    virtual void grade() = 0;
};

class undergraduate : public grading_system
{
    public:
    undergraduate(float m) : grading_system(m) {}
    void grade()
    {
        cout<<"\nUndergraduate Grades :- ";
        if( marks >= 80)
            cout<<"\nA";
        else if( marks >= 60)
            cout<<"\nB";
        else if( marks >= 50)
            cout<<"\nC";
        else if( marks >= 35)
            cout<<"\nD";
        else if( marks < 35)
            cout<<"\nFail";
    }
};

class postgraduate : public grading_system
{
public:
    postgraduate(float m) : grading_system(m) {}
    void grade()
    {
        cout<<"\nPostgarduate Grades :- ";
        if( marks >= 80)
            cout<<"\nA";
        else if( marks >= 60)
            cout<<"\nB";
        else if( marks >= 50)
            cout<<"\nC";
        else if( marks >= 35)
            cout<<"\nD";
        else if( marks < 35)
            cout<<"\nFail";
    }
};

int main()
{
    int choice;
    float marks;
    cout<<"\n1. Undergraduate\n2. Postgraduate\n";
    cin>>choice;
    cout<<"\nEnter Marks : ";
    cin>>marks;
    switch(choice)
    {
    case 1:
    {
        undergraduate u(marks);
        u.grade();
        break;
    }
    case 2:
    {
        postgraduate p(marks);
        p.grade();
        break;
    }
    default:
        cout<<"\nInvalid choice.";
    }
}
