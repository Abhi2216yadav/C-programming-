#include<iostream>
#include<math.h>
using namespace std;
int main()
{
    int a,b;
    cout<<"Enter number and left shift number :";
    cin>>a>>b;
    int ans=a/(pow(2,b));
    cout<<"left shift ="<<ans<<endl;
return 0;
}
