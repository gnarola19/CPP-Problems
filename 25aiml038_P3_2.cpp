#include<iostream>
using namespace std;

void iterative_sum(int arr[],int n)
{
    int sum = 0;
    for(int i=0;i<n;i++)
    {
        sum += arr[i];
    }
    cout<<"\nIteravtive Sum : "<<sum;
}

void itervative_max(int arr[],int n)
{
    int maximum = 0;
    for(int i=0;i<n;i++)
    {
        if(maximum<arr[i])
            maximum = arr[i];
    }
    cout<<"\n\nMax. element using Iterative : "<<maximum;
}

int recursive_max(int arr[],int n)
{
    if(n == 1)
        return arr[0];

    int r_maximum = recursive_max(arr, n - 1);

    if(arr[n - 1] > r_maximum)
        return arr[n - 1];
    else
        return r_maximum;
}

int recursive_sum(int arr[],int n)
{
   if(n==0)
    return 0;
   else
    return arr[n-1] + recursive_sum(arr,n-1);
}

int main()
{
    int n;
    cout<<"\nEnter the size of array : ";
    cin>>n;
    int *arr = new int[n];

    cout<<"\nEnter the elements of array :- \n";
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }

    iterative_sum(arr,n);
    int r_sum = recursive_sum(arr,n);
    cout<<"\nRecursive Sum  : "<<r_sum;

    itervative_max(arr,n);
    recursive_max(arr,n);

    int r_max = recursive_max(arr,n);
    cout<<"\n\nMax. element using recursive : "<<r_max;

    return 0;
}
