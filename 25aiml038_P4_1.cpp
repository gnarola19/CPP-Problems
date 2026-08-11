#include<iostream>
using namespace std;

void insertElement(int *&arr,int &n,int value)
{
    int *newarr = new int[n+1];

    for(int i=0;i<n;i++)
    {
        newarr[i] = arr[i];
    }
    newarr[n] = value;
    delete[] arr;
    arr = newarr;
    n++;
}

void deleteElement(int *&arr,int &n,int pos)
{
    if(pos<0 || pos>=n)
    {
        cout<<"\nInvalid Position.";
        return ;
    }
    int *newarr = new int[n-1];
    for(int i=0;i<pos;i++)
    {
        newarr[i] = arr[i];
    }
    for(int i=pos+1;i<n;i++)
    {
        newarr[i-1] = arr[i];
    }
    delete[] arr;
    arr = newarr;
    n--;
}

void display(int arr[],int n)
{
    cout<<"\n-->  ARRAY \n";
    for(int i=0;i<n;i++)
    {
        cout<<arr[i]<<"  ";
    }
    cout<<"\n";
}

int main()
{
    int n;
    cout<<"\nEnter the size of array : ";
    cin>>n;
    int *arr = new int[n];
    cout<<"\nEnter elements of array : ";
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }
    cout<<"\n1.Insert Element\n2.Delete Element\n3.Display Element\n0.Exit\n";
     int choice;
     do{
     cout<<"\nEnter choice : ";
     cin>>choice;
     switch(choice)
     {
     case 1:
         int value;
         cout<<"\nEnter value to insert : ";
         cin>>value;
         insertElement(arr,n,value);
         break;

     case 2:
        int pos;
        cout<<"\nEnter posiiton : ";
        cin>>pos;
        deleteElement(arr,n,pos);
        break;

     case 3:
        display(arr,n);
     }
     }while(choice!=0);
}
