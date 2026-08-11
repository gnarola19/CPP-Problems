#include<iostream>
using namespace std;

class complex1
{
    private:
        int real;
        int imaginary;
    public:
        complex1(int r,int i)
        {
            real = r;
            imaginary = i;
        }

        complex1 operator + (complex1 c)
        {
            return {(real+c.real),(imaginary+c.imaginary)};
        }
        complex1 operator - (complex1 c)
        {
            return {(real-c.real),(imaginary-c.imaginary)};
        }

        void display() const
        {
            cout<<real;
            if(imaginary>=0)
                cout<<"+"<<imaginary<<"i";
            else
                cout<<"-"<<real<<"i";
            cout<<"\n";
        }
};

int main()
{
    int r1,r2,i1,i2;
    cout<<"\n--> First Complex Number: ";
    cout<<"\nEnter real part :";
    cin>>r1;
    cout<<"\nEnter imaginary part :";
    cin>>i1;
    cout<<"\n--> Second Complex Number: ";
    cout<<"\nEnter real part :";
    cin>>r2;
    cout<<"\nEnter imaginary part :";
    cin>>i2;
    complex1 c1(r1,i1),c2(r2,i2);
    complex1 sum = c1+c2;
    complex1 diff = c1-c2;

    cout<<"\n---------------- RESULTS ------------------";
    cout << "\nFirst Complex Number: ";
    c1.display();

    cout << "\nSecond Complex Number: ";
    c2.display();

    cout << "\nAddition Result: ";
    sum.display();

    cout << "\nSubtraction Result: ";
    diff.display();
}
