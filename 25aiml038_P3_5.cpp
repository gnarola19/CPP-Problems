#include<iostream>
using namespace std;

long long digitsum(long long n)
{
    if(n == 0)
        return 0;
    else
        return (n % 10) + digitsum(n/10);
}

long long superdigit(long long s)
{
    if(s<10)
        return s;
    else
        return superdigit(digitsum(s));
}

int main()
{
    string n;
    int k;
    cout<<"\nEnter the number : ";
    cin>>n;
    cout<<"\nEnter the k : ";
    cin>>k;

    long long sum = 0;

    for(int i=0;i < n.length();i++)
    {
        sum += n[i] - '0';
    }

    sum = sum*k;

    long long result = superdigit(sum);
    cout<<"\nSuper Digit is :"<<result;
    return 0;
}
