#include<iostream>
#include<vector>
using namespace std;

class fuel
{
protected:
    string fuelType;

public:
    fuel(string f)
    {
        fuelType = f;
    }
};

class brand
{
protected:
    string brandName;

public:
    brand(string b)
    {
        brandName = b;
    }
};

class car : public fuel, public brand
{
public:
    car(string f, string b) : fuel(f), brand(b) {}

    void display()
    {
        cout << "\nBrand: " << brandName;
        cout << "\nFuel Type: " << fuelType;
        cout << "\n----------------------";
    }

    string getBrand()
    {
        return brandName;
    }
};

int main()
{
    int n, choice;
    cout << "Enter number of cars: ";
    cin >> n;

    car* c[100];

    for(int i = 0; i < n; i++)
    {
        string fuelType, brandName;

        cout << "\nEnter details of Car " << i+1 << ":\n";
        cout << "Brand: ";
        cin >> brandName;
        cout << "Fuel Type: ";
        cin >> fuelType;

        c[i] = new car(fuelType, brandName);
    }

    cout << "\n1. Display All Cars (Static Method)";
    cout << "\n2. Efficient Method (Queue using Vector)";
    cout << "\n3. Search by Brand";
    cout << "\nEnter choice: ";
    cin >> choice;

    if(choice == 1)
    {
        for(int i = 0; i < n; i++)
        {
            c[i]->display();
        }
    }
    else if(choice == 2)
{
    int front = 0;
    int rear = n - 1;

    cout << "\nProcessing Cars in Queue:\n";

    while(front <= rear)
    {
        c[front]->display();
        front++;
    }
}
    else if(choice == 3)
    {
        string searchBrand;
        cout << "Enter brand to search: ";
        cin >> searchBrand;

        bool found = false;

        for(int i = 0; i < n; i++)
        {
            if(c[i]->getBrand() == searchBrand)
            {
                cout << "\nCar Found:";
                c[i]->display();
                found = true;
            }
        }

        if(!found)
        {
            cout << "Car not found!";
        }
    }
    else
    {
        cout << "Invalid choice!";
    }

    return 0;
}
