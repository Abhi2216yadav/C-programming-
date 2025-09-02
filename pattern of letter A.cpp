#include<iostream>
using namespace std;
int main()
{
    int n,i,j,b;
    cout<<"Enter number of rows:";
    cin>>n;
    for(i=1;i<=n;i++){
        for(b=0;b<=(n/2)*2-i;b++)
            cout<<" ";
        if(i==1) cout<<"  ***"<<endl;
        else{
         if(i==n/2+1){
         for(j=1;j<n/2+3;j++)
            cout<<"* ";}
        else cout<<"***";
        if(i!=n/2+1){
        for(b=0;b<=i*2-2;b++)
            cout<<" ";}
        cout<<"***";
        cout<<endl;}
    }
}
