#include<iostream>
using namespace std;

int main(){
    int n,k;
    int r,sum=0;
    cout<<" enter number : ";
    cin>>n;

    int mul=1;

        while(n>0){
            r=n%10;
            if(r==1){
            cout<<"it is super digit "<<endl;
            break;
            }
            else{
            cout<<" how many times : ";
            cin>>k;
            sum=sum+r;
            n=n/10;
            }
        }

    cout<<"multiplied string with k times : "<<sum*k<<endl;
    int sum_of_digits_k_times=sum*k;
    int sum_s=0,rr;
    while(sum_of_digits_k_times>0){
        rr=sum_of_digits_k_times%10;
        sum_s=sum_s+rr;
        sum_of_digits_k_times=sum_of_digits_k_times/10;
    }

    cout<<"the super digit is : "<<sum_s<<endl;
}

3
