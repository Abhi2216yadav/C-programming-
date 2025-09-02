#include<iostream>
using namespace std;
int main()
{
    int arr[]={12,3,45,6,67,89};
    int* str=arr;
    cout<< *str <<endl;
     cout<< *(str+1) <<endl;
      cout<< *(str+2) <<endl;
       cout<< *(str+3) <<endl;
    cout<< *arr <<endl;
    return 0;
}
