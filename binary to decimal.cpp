#include<iostream>
using namespace std;
int convtodecimal(int n)
{
    int sum=0,pow=1,r;
    while(n>0){
        r=n%10;
        n/=10;
        sum+=r*pow;
        pow*=2;
    }
    return sum;
}

int main()
{
    int n;
    cout<<"Enter binary no :";
    cin>>n;
    cout<<"decimal value ="<<convtodecimal(n);
    return 0;
}

