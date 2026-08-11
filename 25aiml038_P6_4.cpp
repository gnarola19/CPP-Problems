#include<iostream>
#include<vector>
using namespace std;

class account
{
protected:
    int accNo;
    float balance;
    vector<float> transactions;

public:
    account(int a, float b)
    {
        accNo = a;
        balance = b;
    }

    virtual void deposit(float amt)
    {
        balance += amt;
        transactions.push_back(amt);
    }

    virtual void withdraw(float amt)
    {
        if(balance >= amt)
        {
            balance -= amt;
            transactions.push_back(-amt);
        }
        else
        {
            cout << "Insufficient Balance!\n";
        }
    }

    void undoLast()
    {
        if(transactions.empty())
        {
            cout << "No transactions to undo\n";
            return;
        }

        float last = transactions.back();
        transactions.pop_back();

        balance -= last; // reverse
        cout << "Last transaction undone!\n";
    }

    virtual void display()
    {
        cout << "\nAccount No: " << accNo;
        cout << "\nBalance: " << balance;
    }

    virtual ~account()
    {
        cout << "\nAccount " << accNo << " closed.\n";
    }
};

class savings : public account
{
    float interestRate;

public:
    savings(int a, float b, float r) : account(a, b)
    {
        interestRate = r;
    }

    void display()
    {
        account::display();
        cout << "\nInterest Rate: " << interestRate;
        cout << "\n----------------------";
    }
};

class current : public account
{
    float overdraft;

public:
    current(int a, float b, float o) : account(a, b)
    {
        overdraft = o;
    }

    void withdraw(float amt)
    {
        if(balance + overdraft >= amt)
        {
            balance -= amt;
            transactions.push_back(-amt);
        }
        else
        {
            cout << "Overdraft limit exceeded!\n";
        }
    }

    void display()
    {
        account::display();
        cout << "\nOverdraft Limit: " << overdraft;
        cout << "\n----------------------";
    }
};

int main()
{
    vector<account*> accs;
    int n;

    cout << "Enter number of accounts: ";
    cin >> n;

    for(int i = 0; i < n; i++)
    {
        int type;
        cout << "\n1. Savings  2. Current\n";
        cout << "Enter type: ";
        cin >> type;

        int accNo;
        float balance;

        cout << "Account No: ";
        cin >> accNo;
        cout << "Initial Balance: ";
        cin >> balance;

        if(type == 1)
        {
            float rate;
            cout << "Interest Rate: ";
            cin >> rate;
            accs.push_back(new savings(accNo, balance, rate));
        }
        else
        {
            float od;
            cout << "Overdraft Limit: ";
            cin >> od;
            accs.push_back(new current(accNo, balance, od));
        }
    }

    int choice, index;
    do
    {
        cout << "\n1.Deposit  2.Withdraw  3.Display  4.Undo  5.Exit\n";
        cin >> choice;

        if(choice == 5) break;

        cout << "Select account index (0 to " << accs.size()-1 << "): ";
        cin >> index;

        float amt;

        switch(choice)
        {
            case 1:
                cout << "Amount: ";
                cin >> amt;
                accs[index]->deposit(amt);
                break;

            case 2:
                cout << "Amount: ";
                cin >> amt;
                accs[index]->withdraw(amt);
                break;

            case 3:
                accs[index]->display();
                break;

            case 4:
                accs[index]->undoLast();
                break;
        }

    } while(true);

    for(int i = 0; i < accs.size(); i++)
    {
        delete accs[i];
    }

    return 0;
}
