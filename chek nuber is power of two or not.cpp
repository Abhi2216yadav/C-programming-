#include<iostream>
#include<cmath>
using namespace std;
int main()
{
    int n;
    cout<<"Enter number:";
    cin>>n;
    if((n & (n-1))==0){
         int power=log2(n);
        cout << "Number is power of 2 = "<<power;
       } else
     cout<< "Number is not power of 2";
    return 0;
}
