#include<iostream>
using namespace std;

class rectangle
{
    private:
    float length;
    float width;
    public:
    void set_dimensions(float l,float w)
    {
        if(l>0 && w>0)
        {
            length = l;
            width = w;
        }
        else
        {
            cout << "\nInvalid dimensions. Length and width must be positive values.";
        }
    }
    
    float calculate_area()
    {
        return length * width;
    }

    float calculate_perimeter()
    {
        return 2*(length + width);
    }

    bool is_square()
    {
        if (length == width)
            return true;
        else
            return false;
    }

    void display_properties()
    {
        cout << "\nLength: " << length;
        cout << "\nWidth: " << width;
        cout << "\nArea: " << calculate_area();
        cout << "\nPerimeter: " << calculate_perimeter();
        if(is_square())
            cout << "\nThis rectangle is a square.";
        else
            cout << "\nThis rectangle is not a square.";
    }
};

int main()
{
    int n;
    int l,w;
    cout << "\nEnter the number of rectangles : ";
    cin >> n;
    rectangle rect[n];

    for(int i=0;i<n;i++)
    {
        cout << "\n--> Rectangle "<<i+1;
        cout << "\nEnter length : ";
        cin >> l;
        cout << "\nEnter width : ";
        cin >> w;
        rect[i].set_dimensions(l,w);
    }

    for(int i=0;i<n;i++)
    {
        cout << "\n--------Rectangle "<<i+1<<"--------";
        rect[i].display_properties();
        cout << "\n";
    }
    return 0;
}