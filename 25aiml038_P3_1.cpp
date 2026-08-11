#include<iostream>
#include<string>
using namespace std;

class employee
{
    private:
        string name;
        float basic_salary;
        float bonus_amount;
    public:
        employee()
        {
            name = "none";
            basic_salary = 0;
            bonus_amount = 0;
        }
        employee(string n,float bs,float ba)
        {
            name = n;
            basic_salary = bs;
            bonus_amount = ba;
        }

        inline float calculate_salary()
        {
            return basic_salary + bonus_amount;
        }

        void display()
        {
            cout<<"\n * DETAILS  \n";
            float total_salary = calculate_salary();
            cout<<"\nName         : "<<name;
            cout<<"\nBasic Salary : "<<basic_salary;
            cout<<"\nBonus        : "<<bonus_amount;
            cout<<"\nTotal Salary : "<<total_salary;
        }
};

int main()
{
    cout<<"\n::::::::::::::::::::::::: Payroll Salary Calculation :::::::::::::::::::::::::";
    int n;
    string name;
    float basic_salary;
    float bonus_amount;
    float total_salary;
    cout<<"\nEnter the no. of employees :- ";
    cin>>n;
    employee *emp = new employee[n];

    cout<<"\n                                Fetching Data...                                    ";
    for(int i=0;i<n;i++)
    {
    cout<<"\n___________________________________________________________________________________";
    cout<<"\n--> Employee "<<i+1;
    cout<<"\n\nEnter Name: ";
    cin>>name;
    cout<<"\nEnter Basic Salary: ";
    cin>>basic_salary;
    cout<<"\nEnter bonus_amount: ";
    cin>>bonus_amount;

    if(basic_salary>=0 && bonus_amount>=0)
        emp[i] = employee(name,basic_salary,bonus_amount);
    else
        cout<<"\nInvalid Inputs";
    }

    for(int i=0;i<n;i++)
    {
        emp[i].display();
    }
    return 0;
}
