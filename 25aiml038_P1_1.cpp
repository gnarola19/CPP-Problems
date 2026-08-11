#include<iostream>
#include<string>
using namespace std;

class wallet
{
    private:
    int wallet_id;
    float balance;
    string name;
    bool freeze;
    public:
    void get_details()
    {
        cout<<"\nEnter Wallet ID: ";
        cin>>wallet_id;
        cout<<"\nEnter user name: ";
        cin>>name;
        balance = 0;
        freeze = false;
    }
    void load_money(float amount)
    {
        if(freeze)
        {
            cout<<"Can't load money.Wallet is frozen.";
        }
        else
        {
        cout<<"\nEnter amount to load: ";
        cin>>amount;
        if(amount>0)
        {
            float cashback = amount * 0.04;
            balance+=amount + cashback;
            cout<<"\nMoney loaded successfully.";
            cout<<"\nCashabck received: "<<cashback;
        }
        else
        {
            cout<<"\nInvalid inputs.";
        }
    }
    }
    void deposit_money(float amount)
    {
        balance+=amount;
        cout<<"\n--> Amount deposited successfully in  wallet 2.";
    }
    float transfer_money(float amount)
    {
        if (freeze)
        {
            cout<<"\nCan't transfer money.Wallet is frozen.";
            return 0;
        }
        else
        {
        cout<<"\nEnter amount to transfer: ";
        cin>>amount;
        if (amount>0 && amount<=balance)
        {
            balance-=amount;
            cout<<"\nAmount transfer is successful. ";
            return amount;
        }
        else
        {
            cout<<"\nInvalid inputs.";
            return 0;
        }
    }
    }

    void current_balance()
    {
        cout<<"Current Balance = "<<balance;
    }
    void display_details()
    {
        cout<<"\nWallet ID --> "<<wallet_id;
        cout<<"\nUser Name --> "<<name;
        cout<<"\nCurrent Balance --> "<<balance;
    }
    void freeze_wallet()
    {
        freeze = true;
        cout<<"\nWallet is frozen";
    }
    void unfreeze_wallet()
    {
        freeze = false;
        cout<<"\nWallet is unfrozen.";
    }
};

int main()
{
    wallet w1,w2;
    float amount;
    int choice;
    cout<<"\n*************** ACCOUNT MANAGEMENT MODULE ***************";
    cout<<"\n---> Wallet 1";
    w1.get_details();
    cout<<"\n---> Wallet 2";
    w2.get_details();
    do{
    cout<<"\n------------------------------------------";
    cout<< "\n                Wallet Menu                  ";
    cout<<"\n------------------------------------------";
    cout<<"\n1.Load Money\n2.Transfer Money\n3.Display Details\n4.Check Balance\n5.Freeze Wallet\n6.Unfreeze Wallet\n0.Exit";
    cout<<"\nEnter Choice: ";
    cin>>choice;
    switch(choice)
    {
        case 1:
       {
           w1.load_money(amount);
           break;
       }
        case 2:
        {
            float transfer = w1.transfer_money(amount);
            if(transfer>0)
            w2.deposit_money(transfer);
            break;
        }
        case 3:
        {
            w1.display_details();
            break;
        }
        case 4:
        {
            w1.current_balance();
        }
        break;
        case 5:
        {
            w1.freeze_wallet();
            break;
        }
        case 6:
        {
            w1.unfreeze_wallet();
        }
        case 0:
        break;
     default:
     {
         cout<<"Enter valid choice.";
     }
}
    }  while(choice!=0);

    return 0;
}
