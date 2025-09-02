#include<iostream>
using  namespace std;
int main()
{
    float cp,sp;
    cout<<"Enter Cost price :";
    cin>>cp;
    cout<<"Enter selling price :";
    cin>>sp;
    if(sp>cp)
        cout<<"Profit of rupee ="<<sp-cp;
    else if(cp>sp)
        cout<<"Loss of rupee ="<<cp-sp;
    else
        cout<<"No profit no loss";
}
