#include<iostream>
#include<string>
using namespace std;

class student
{
private:
    int roll_no;
    string name;
    int marks[3];
    float avg;
public:
    student()
    {
    }
    student(int i)
    {
        cout<<"\n------------------------------------";
        cout<<"\n              Student "<<i+1<<"        \n";
        cout<<"\nEnter name : ";
        cin>>name;
        cout<<"\nEnter roll no : ";
        cin>>roll_no;
        for(int j=0;j<3;j++)
        {
            cout<<"\nEnter marks of subject "<<j+1<<": ";
            cin>>marks[j];
        }
    }
//    void get_data(int i)
//    {
//        cout<<"\n------------------------------------";
//        cout<<"\n              Student "<<i+1<<"        \n";
//        cout<<"\nEnter name : ";
//        cin>>name;
//        cout<<"\nEnter roll no : ";
//        cin>>roll_no;
//        for(int i=0;i<3;i++)
//        {
//            cout<<"\nEnter marks of subject "<<i+1<<": ";
//            cin>>marks[i];
//        }
//    }
    int validate_marks()
    {
        for(int i=0;i<3;i++)
        {
            if(marks[i]<0 || marks[i]>100)
                return 0;
            else
                return 1;
        }
    }

    float average()
    {
        float sum=0;
        for(int i=0;i<3;i++)
        {
            sum += marks[i];
        }
        avg = sum/3.0;
        return avg;
    }

    void grade()
    {
        float avg = average();
        if(avg>90 && avg<=100)
            cout<<"\n    Grade : A+";
        else if(avg>80 && avg<=90)
            cout<<"\n    Grade : A";
        else if(avg>70 && avg<=80)
            cout<<"\n    Grade : B+";
        else if(avg>60 && avg<=70)
            cout<<"\n    Grade : B";
        else if(avg>50 && avg<=60)
            cout<<"\n    Grade : C";
        else if(avg>40 && avg<=50)
            cout<<"\n    Grade : D";
        else if(avg>35 && avg<=40)
            cout<<"\n    Grade : E";
        else if(avg < 35)
            cout<<"\n    Grade : F";
    }

    void display()
    {
        cout<<"\n--> Name of Student: "<<name;
        cout<<"\n    Roll No. of student: "<<roll_no;
        cout<<"\n    Average Marks: "<<average();
        grade();
        cout<<"\n";
    }
};

int main()
{
    int n;
    cout<<"\nEnter the no. of students: ";
    cin>>n;
    student s[n];
    for(int i=0;i<n;i++)
    {
        s[i] = student(i);
    }
    for(int i=0;i<n;i++)
    {
    int valid = s[i].validate_marks();
    if (valid == 1)
    {
        cout<<"\n:::::::::::::::::::::::::";
        cout<<"\n        Details         ";
        cout<<"\n:::::::::::::::::::::::::";
    for(int i=0;i<n;i++)
    {
        s[i].display();
    }
    }
    else
        cout<<"\nEnter valid marks.";
    }
    return 0;
}
