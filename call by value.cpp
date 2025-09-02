#include<iostream>
using namespace std;
void change(int arr[],int n)
{
    for(int i=0;i<n;i++){
        arr[i]=5*arr[i];
    }
    return;
}
int main()
{
    int arr[]={1,2,3,4,5};
    int n=5;
    change(arr,n);
    for(int i=0;i<n;i++)
        cout<<arr[i]<< " ";
}
