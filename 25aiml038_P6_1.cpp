#include<iostream>
#include<vector>
using namespace std;

class shape
{
protected:
    float radius;

public:
    void setRadius(float r)
    {
        radius = r;
    }
};

class circle : public shape
{
public:
    float area()
    {
        return 3.14 * radius * radius;
    }
};

int main()
{
    int choice, n;

    cout << "1. Static Method (Array)\n";
    cout << "2. Dynamic Method (Vector)\n";
    cout << "Enter your choice: ";
    cin >> choice;

    cout << "Enter number of circles: ";
    cin >> n;

    if(choice == 1)
    {
        circle c[100];

        for(int i = 0; i < n; i++)
        {
            float r;
            cout << "Enter radius of circle " << i+1 << ": ";
            cin >> r;
            c[i].setRadius(r);
        }

        cout << "\nAreas of circles (Static Method):\n";
        for(int i = 0; i < n; i++)
        {
            cout << "Circle " << i+1 << " Area = " << c[i].area() << endl;
        }
    }
    else if(choice == 2)
    {
        vector<circle> c(n);

        for(int i = 0; i < n; i++)
        {
            float r;
            cout << "Enter radius of circle " << i+1 << ": ";
            cin >> r;
            c[i].setRadius(r);
        }

        cout << "\nAreas of circles (Dynamic Method):\n";
        for(int i = 0; i < n; i++)
        {
            cout << "Circle " << i+1 << " Area = " << c[i].area() << endl;
        }
    }
    else
    {
        cout << "Invalid choice!";
    }

    return 0;
}
