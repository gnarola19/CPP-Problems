#include<iostream>
#include<string>
using namespace std;

class account
{
    private:
        string name;
        int id;
        float balance;
    public:
        account()
        {
            balance = 0;
        }

        void get_data()
        {
            cout<<"\nEnter Customer Name : ";
            cin>>name;
            cout<<"\nEnter Account ID : ";
            cin>>id;
            cout<<"\nEnter Current Balance : ";
            cin>>balance;
        }

        void deposit()
        {
            float amt;
            cout<<"\nEnter amount to depsoit : ";
            cin>>amt;
            if(amt > 0)
               {
                   balance += amt;
                   cout<<"\nDeposit added.";
               }
            else
                cout<<"\nInvalid amount.";
        }

        void withdraw()
        {
            float withdraw;
            cout<<"\nEnter amount to withdraw : ";
            cin>>withdraw;
            if(withdraw < 0 && withdraw > balance)
            {
                cout<<"\nNot a Valid Input.";
            }
            else
            {
                balance -= withdraw;
                cout<<"\nWithdrawal Successfull.";
            }
        }

        int get_id()
        {
            return id;
        }

        void display()
        {
            cout<<"\nCustomer Name   : "<<name;
            cout<<"\nAccount ID      : "<<id;
            cout<<"\nCurrent Balance : "<<balance;
        }
};


int main()
{
    cout<<"\n::::::::::::::::::::::::::::::  Digital Savings Account System ::::::::::::::::::::::::::::::";
    account a[50];
    int n,choice;
    cout<<"\nEnter no. of accounts u want to create. ";
    cin>>n;
    cout<<"\n                  Creating Accounts...";
    for(int i=0;i<n;i++)
    {
        cout<<"\n-->Account "<<i+1;
        a[i].get_data();
    }
    do
    {
    cout<<"\n\n1.Deposit money\n2.Withdraw money\n3.Display details\n0.Exit\n";
    cout<<"\nEnter Choice : ";
    cin>>choice;
    switch(choice)
    {
    case 1:
        int a_id;
        cout<<"\nEnter ID :";
        cin>>a_id;
        for(int i=0;i<n;i++)
        {
            if(a[i].get_id() == a_id)
                a[i].deposit();
        }
        break;

    case 2:
        int acc_id;
        cout<<"\nEnter ID :";
        cin>>acc_id;
        for(int i=0;i<n;i++)
        {
            if(a[i].get_id() == acc_id)
                a[i].withdraw();
        }
        break;

    case 3:
        cout<<"\n------------ DETAILS ------------\n\n";
        for(int i=0;i<n;i++)
        {
            cout<<"\n-->Account "<<i+1;
            a[i].display();
            cout<<"\n";
        }
        break;

    case 0:
        break;
    }
    }while(choice != 0);
}
