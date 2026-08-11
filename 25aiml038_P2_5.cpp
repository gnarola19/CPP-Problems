#include<iostream>
#include<string>
#include<math.h>
using namespace std;

class loan
{
private:
    int loan_id;
    string applicant_name;
    float loan_amount;
    float interest_rate;
    int tenure;

public:
    loan()
    {
        loan_id = 0;
        applicant_name = "none";
        loan_amount = 0;
        interest_rate = 0;
        tenure = 0;
    }

    loan(int id,string n,float l,float in,int t)
    {
        loan_id = id;
        applicant_name = n;
        loan_amount = (l > 0)?l:0;
        interest_rate = (in > 0)?in:0;
        tenure = (t > 0)?t:0;
    }

    float calculate_emi()
    {
        float emi;
        float r = interest_rate / 100 / 12;
        int n = tenure * 12;

        emi = loan_amount * r * pow(1+r,n) / (pow(1+r,n)-1);
        return emi;
    }

    void compare(float emi[],int n)
    {
        float max_emi = emi[0];
        for(int i=0;i<n;i++)
        {
            if(max_emi<emi[i])
                max_emi = emi[i];
        }
        cout<<"\n -------------------- ";
        cout<<"\nMax Emi :- "<<max_emi;
        cout<<"\n -------------------- ";
    }

    void display()
    {
        cout<<"\nLoan ID        - "<<loan_id;
        cout<<"\nApplicant Name - "<<applicant_name;
        cout<<"\nLoan Amount    - "<<loan_amount;
        cout<<"\nInterest Rate  - "<<interest_rate;
        cout<<"\nTenure         - "<<tenure;
    }

};


int main()
{
    int n,choice;
    int loan_id;
    string applicant_name;
    float loan_amount;
    float interest_rate;
    int tenure;

    loan l[100];
    cout<<"::::::::::::::::::::::::::::: Loan EMI Management System :::::::::::::::::::::::::::::\n";
    cout<<"\nHow many No. of account u would like to have? ";
    cin>>n;
    cout<<"\n--------------- Enter Data -----------";
    for(int i=0; i<n; i++)
    {
        cout<<"\nLoan ID :- "<<i+1;
        cout<<"\nEnter Loan ID : ";
        cin>>loan_id;

        cout<<"\nEnter Applicant's Name : ";
        cin>>applicant_name;

        cout<<"\nEnter Loan Amount : ";
        cin>>loan_amount;

        cout<<"\nEnter Interest Rate : ";
        cin>>interest_rate;

        cout<<"\nEnter Loan Tenure : ";
        cin>>tenure;

        l[i] = loan(loan_id,applicant_name,loan_amount,interest_rate,tenure);
    }

    float emi[100];
    for(int i=0; i<n; i++)
    {
        cout<<"================ "<<i+1<<" =================";
        emi[i] = l[i].calculate_emi();
        l[i].display();
        cout<<"\nEMI            - "<<emi[i];
        cout<<"\n";
    }

    l[0].compare(emi,n);
    return 0;
}
