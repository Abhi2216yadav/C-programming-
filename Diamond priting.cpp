#include<iostream>
using namespace std;
int main()
{
    int b,i,j,n;
    cout<<"Enter number of rows:";
    cin>>n;
    for(i=1;i<=n;i++){
        for(b=1;b<=n-i;b++){
            cout<<"  ";
        }
        for(j=1;j<=i*2-1;j++)
        cout<<"* ";
        cout<<endl;
    }
    for(i=1;i<=n;i++){
        for(b=1;b<=i;b++)
            cout<<"  ";
        for(j=1;j<=n*2-(i*2)-1;j++)
            cout<<"* ";
        cout<<endl;
    }
    for(i=1;i<=n*2-1;i++)
        cout<<"* ";
    return 0;
}
