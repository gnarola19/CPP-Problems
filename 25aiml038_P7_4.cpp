#include<iostream>
using namespace std;

class Shape
{
    public:
        virtual void area()
        {
            cout<<"\nBase class is called.";
        }
};

class Rectangle : public Shape
{
private:
    float length;
    float width;
public:
    Rectangle(float l,float w)
    {
        length = l;
        width = w;
    }

    void area()
    {
        int area_r = length*width;
        cout<<"\nArea of Rectangle :- "<<area_r;
    }
};

class Circle : public  Shape
{
private:
    float radius;
public:
    Circle(float r)
    {
        radius = r;
    }

    void area()
    {
        float area_c = 3.14*radius*radius;
        cout<<"\nArea of Circle :- "<<area_c;
    }
};

int main()
{
    float l,w,r;
    cout<<"\n------------- Area calculation -------------";
    cout<<"\n --> For Rectangle : ";
    cout<<"\nEnter length : ";
    cin>>l;
    cout<<"\nEnter width : ";
    cin>>w;
    cout<<"\n --> For Circle : ";
    cout<<"\nEnter radius : ";
    cin>>r;
    Shape* s;
    Rectangle r1(l,w);
    Circle c(r);


    //  Statically
    cout<<"\n--- Static ---";
    Shape* arr[2] = {&r1, &c};

    for(int i=0;i<2;i++)
        arr[i]->area();

    //  Dynamically
    cout<<"\n--- Dynamic ---";
    Shape* d1 = new Rectangle(l, w);
    Shape* d2 = new Circle(r);

    d1->area();
    d2->area();

    delete d1;
    delete d2;

    return 0;
}

