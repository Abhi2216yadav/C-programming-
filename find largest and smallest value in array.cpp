#include<iostream>
#include<limits.h>
using namespace std;
int main()
{
    int n;
    cout<<"Enter size of array :";
    cin>>n;
    int num[n];
    cout<<"Enter elements : ";
    for(int i=0;i<n;i++)
        cin>>num[i];
    int smallest=INT_MAX;
    int largest=INT_MIN;
    for(int i=0;i<n;i++){
        smallest=min(num[i],smallest);
        largest=max(num[i],largest);
    }
    cout<<"Largest= "<<largest<<endl;
    cout<< "Smallest = "<< smallest<<endl;
    return 0;
}
