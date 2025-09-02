#include<iostream>
using namespace std;
int fac(int n)
{
    int fact=1;
    for(int i=1;i<=n;i++){
        fact*=i;
    }
    return fact;
}
int main()
{
    int n,r;
    cout<<"Enter two  number :";
    cin>>n>>r;
    float ncr=fac(n)/(fac(n-r)*fac(r));
    cout<<"ncr value ="<<ncr;
    return 0;
}
