#include<iostream>
using namespace std;
int main()
{
    int n,i,j,b;
    cout<<"Enter number of rows:";
    cin>>n;
    for(i=1;i<=n;i++){
        for(b=0;b<=(n/2)*2-i;b++)
            cout<<"  ";
        if(i==n/2){
        for(j=1;j<=n/2;j++)
            cout<<"* ";
        }
        else{
           cout<<"* ";
        }
        for(b=0;b<=i*2-1;b++)
            cout<<"  ";
        cout<<"* ";
        cout<<endl;
    }
}
