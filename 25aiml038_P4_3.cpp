#include<iostream>
using namespace std;

int main()
{
    int n,m;
    cout<<"\nEnter size of array 1 : ";
    cin>>n;
    cout<<"\nEnter size of array 2 : ";
    cin>>m;
    int *arr1 = new int[n];
    int *arr2 = new int[m];

    cout<<"\nEnter elements of array 1 : ";
    for(int i=0;i<n;i++)
    {
        cin>>arr1[i];
    }

    cout<<"\nEnter elements of array 2 : ";
    for(int i=0;i<m;i++)
    {
        cin>>arr2[i];
    }

    int *merged = new  int[n+m];
    for(int i=0;i<n;i++)
    {
        merged[i] = arr1[i];
    }
    for(int i=0;i<m;i++)
    {
        merged[n+i] = arr2[i];
    }

    cout<<"\n --> Merged Array : ";
    for(int i=0;i<n+m;i++)
    {
        cout<<merged[i]<<"  ";
    }

    cout<<"\n --> Sorted Array : ";
    for(int i=0;i<m+n-1;i++)
    {
        for(int j=0;j<m+n-i-1;j++)
        {
            if(merged[j] > merged[j+1])
            {
                int temp = merged[j];
                merged[j] = merged[j+1];
                merged[j+1] = temp;
            }
        }
    }

    for(int i=0;i<n+m;i++)
    {
        cout<<merged[i]<<"  ";
    }

    delete[] arr1;
    delete[] arr2;
    delete[] merged;
}
