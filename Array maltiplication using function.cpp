#include<iostream>
using namespace std;
void print(int arr[],int n)
{
    int i,j;
    for(i=0;i<n;i++){
        for(j=0;j<n;j++)
            cout<<arr[i][j];
        cout<<endl;
    }
}
int main()
{
    int n,c,n2,c2,i,j,k;
    cout<<"Enter first matrix row and colom :";
    cin>>n>>c;
    int arr1[n][c];
    cout<<"Enter  First matrix elements:";
    for(i=0;i<n;i++){
        for(j=0;j<c;j++)
            cin>>arr1[i][j];
    }
    cout<<"Enter second matrix row and colom :";
    cin>>n2>>c2;
    int arr2[n2][c2];
    cout<<"Enter Second matrix elements:";
    for(i=0;i<n2;i++){
        for(j=0;j<c2;j++)
            cin>>arr2[i][j];
    }
    if(c!=n2)
        cout<<"Not possible to multiply";
    else{
        print(arr1[],n);
    print(arr2[],n);
        int arr3[n][c2];
        for(i=0;i<n;i++){
            for(j=0;j<c2;j++){
                arr3[i][j]=0;
                for(k=0;k<c2;k++)
                arr3[i][j]+=arr1[i][k]*arr2[k][j];
            }
        }
    }
   print(arr3[],n);
   return 0;
}
