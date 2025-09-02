#include<iostream>
using namespace std;
void prime(int n)
{

    for(int j=2;j<=n;j++){
        int flag=0;
    for(int i=2;i<=(j/2);i++){
        if(j%i==0){
            flag=1;
            break;
        }
    }
    if(flag==0) cout<<j<<" ";
    }
    return ;
}
int main(){
    int n;
     cout<<"Enter number :";
    cin>>n;
    prime(n);
}
