#include<iostream>
using namespace std;
int convtobinry(int n)
{
    int sum=0,pow=1,r;
    while(n>0){
        r=n%2;
        n/=2;
        sum+=r*pow;
        pow*=10;
    }
    return sum;
}

int main()
{
    int n;
    cout<<"Enter no :";
    cin>>n;
    cout<<"Binary form is ="<<convtobinry(n);
    return 0;
}
