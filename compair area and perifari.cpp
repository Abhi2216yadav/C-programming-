#include<iostream>
using namespace std;
int main()
{
   int a,b,c;
   cout<<"Enter three number:";
   cin>>a>>b>>c;
   if(a<b &&a<c)
    cout<<a<<" Is smaller";
   else if(b<a &&b<c)
    cout<<b<<" Is smaller";
   else
    cout<<c<<" Is smaller";
}
