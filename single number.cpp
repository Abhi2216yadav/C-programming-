#include<iostream>
#include<vector>
using namespace std;
int singlno(vector<int>&nums)
{
    int sum=0,val;
    for(int val:nums)
    sum=sum^val;
    return sum;
}
int main()
{
    vector<int>nums={1,2,5,2,5,1,8};
    cout<<singlno(nums)<<endl;
}
