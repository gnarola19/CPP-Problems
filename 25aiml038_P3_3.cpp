#include<iostream>
#include<string>
using namespace std;

class account
{
    private:
        int acc_num;
        string name;
        float balance;
    public:
        static int countA;

        void create_account()
        {
            cout<<"\nEnter account number : ";
            cin>>acc_num;
            cout<<"\nEnter account name : ";
            cin>>name;
            cout<<"\n";
            countA++;
        }

        void transfer_money(int amount)
        {
            if(amount >= 0)
                balance -= amount;
            else
                cout<<"\nInvalid Inputs.";
        }

};
int account::countA = 0;

int main()
{
    int n=4;
    account *acc = new account[n];
    int choice;
    cout<<"\nEnter 1 to exit the loop.";
    return 0;
}

