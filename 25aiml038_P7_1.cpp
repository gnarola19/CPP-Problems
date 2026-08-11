#include<iostream>
using namespace std;

class calculator
{
    public:
        int add(int a,int b)
        {
            return a+b;
        }

        float add(float a,float b)
        {
            return a+b;
        }

        float add(int a,float b)
        {
            return a+b;
        }

};


int main()
{
    calculator c;

    cout<<c.add(5,6)<<"\n";
    cout<<c.add(1.9f,2.3f)<<"\n";
    cout<<c.add(7,1.4f)<<"\n";
}
