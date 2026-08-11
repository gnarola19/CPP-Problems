#include<iostream>
using namespace std;

template<class T>
void display(T a[],int n)
{
    for(int i=0;i<n;i++)
    {
        cout<<a[i]<<" ";
    }
}

template<class T>
void maximum(T a[],int n)
{
    T maxi = a[0];
    for(int i=0;i<n;i++)
    {
        if(a[i]>maxi)
            maxi = a[i];
    }
    cout<<maxi;
}

template<class T>
void leader(T a[],int n)
{
    T leader = a[n-1];
    cout<<leader<<" ";
    for(int i=n-2;i>=0;i--)
    {
        if(a[i] > leader)
           {
            leader = a[i];
            cout<<leader<<" ";
           }
    }
}

template<class T>
void rev(T a[],int n)
{
    for(int i=0;i<n/2;i++)
    {
        T temp = a[i];
        a[i] = a[n-1-i];
        a[n-i-1] = temp;
    }
    for(int i=0;i<n;i++)
    {
        cout<<a[i]<<" ";
    }
}

int main()
{
    //int
    int arr[] = {16,17,4,3,5,2};
    int n = 6;
    cout<<"\nINTEGER ARRAY :-\n";
    display(arr,n);
    cout<<"\n\nMax Element :-\n";
    maximum(arr,n);
    cout<<"\n\nLeader Element :-\n";
    leader(arr,n);
    cout<<"\n\nReverse Array :-\n";
    rev(arr,n);

    cout<<"\n--------------------------------------------";

    //float
    float f[] = {1.6,1.7,0.4,3.3,4.5,2.0};
    cout<<"\n\nFLOAT ARRAY :-\n";
    display(f,6);
    cout<<"\n\nMax Element :-\n";
    maximum(f,6);
    cout<<"\n\nLeader Element :-\n";
    leader(f,6);
    cout<<"\n\nReverse Array :-\n";
    rev(f,6);

     cout<<"\n--------------------------------------------";

    //character
    char c[] = {'A','g','J','m','P','v'};
    cout<<"\n\nCHARACTER ARRAY :-\n";
    display(c,6);
    cout<<"\n\nMax Element :-\n";
    maximum(c,6);
    cout<<"\n\nLeader Element :-\n";
    leader(c,6);
    cout<<"\n\nReverse Array :-\n";
    rev(c,6);

    return 0;
}
