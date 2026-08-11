#include<iostream>
#include<string>
using namespace std;

class item
{
private:
        int item_id;
        string name;
        float price;
        int qty;
public:
    item()
    {
        item_id = 0;
        name = "none";
        price = 0;
        qty = 0;
    };

    item(int i,string n,float p,int q)
    {
        item_id = i;
        name = n;
        price = p;
        qty = q;
    };


    void add_stock(int q)
    {
        if(q>0)
        {
            qty += q;
        }
        else
        {
            cout<<"\nInvalid Inputs.";
        }
    }

    void sell_items(int q)
    {
        if(q <= qty)
        {
            qty -= q;
        }
        else
        {
            cout<<"\nInsufficient Stock";
        }
    }

    void  display()
    {
        cout<<"\nItem ID   - "<<item_id;
        cout<<"\nItem Name - "<<name;
        cout<<"\nPrice     - "<<price;
        cout<<"\nQuantity  - "<<qty;
    }

    int get_id()
    {
        return item_id;
    }

};

int main()
{
    cout<<"\n:::::::::::::::::::: INVENTORY MANAGEMENT SYSTEM ::::::::::::::::::::";
    int n;
    int choice,id,q;
    cout<<"\nEnter no. of items :- ";
    cin>> n ;
    item items[50];
    cout<<"\n0.Exit\n1.Enter Details\n2.Add Stock\n3.Sell Items\n4.Display Stock Details\n";
    do{
    cout<<"\nEnter your Choice :- ";
    cin>>choice;
    switch(choice)
    {
    case 1:
        for(int i=0;i<n;i++)
        {
        int id;
        string name;
        float price;
        int qty;
        cout << "\n--> Item " << i+1;
        cout << "\nEnter Item ID: ";
        cin >> id;
        cout << "Enter Name: ";
        cin >> name;
        cout << "Enter Price: ";
        cin >> price;
        cout << "Enter Quantity: ";
        cin >> qty;

        items[i] = item(id, name, price, qty);
    }
        break;

    case 2:
        cout << "\nEnter Item ID: ";
        cin >> id;
        cout << "Enter quantity to add: ";
        cin >> q;

        for(int i = 0; i < n; i++)
        {
            if(items[i].get_id() == id)
                {
                  items[i].add_stock(q);
                  break;
                }
        }
        break;

    case 3:
        cout << "\nEnter Item ID: ";
        cin >> id;
        cout << "Enter quantity to sell: ";
        cin >> q;
        for(int i = 0; i < n; i++)
        {
            if(items[i].get_id() == id)
                {
                  items[i].sell_items(q);
                  break;
                }
        }
        break;

    case 4:
        for(int i=0;i<n;i++)
        {
            cout<<"\n---------------------------";
            cout<<"\n ---> Item "<<i+1;
            cout<<"\n";
            items[i].display();
            cout<<"\n*---------------------------";
            cout<<"\n";
        }
    }
    cout<<"\n______________________________________________________\n\n";
    }while(choice!=0);
    return 0;
}
