#include<iostream>
#include<math.h>
using namespace std;
int main()
{
    int a,b;
    cout<<"Enter number and right shift number :";
    cin>>a>>b;
    int ans=a*(pow(2,b));
    cout<<"Right shift ="<<ans<<endl;
return 0;
}
