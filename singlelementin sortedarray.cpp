#include<iostream>
#include<vector>
using namespace std;
int singleElem(vector<int>& a)
{
   int n = a.size();
   if(n==1) return a[0];//Only one element
   int st =0,end = n-1;
   while(st<= end){
    int mid = st+(end-st)/2;
    if(mid == 0 && a[0] != a[1]) return a[mid]; //First element
    if(mid == n-1 && a[n-1] != a[n-2]) return a[mid];//Last element
    if(a[mid-1] != a[mid] && a[mid] != a[mid+1]) return a[mid];//in mid
    if(mid %2 == 0){//Even indx
        if(a[mid-1] == a[mid]){
            end = mid-1;//left shift
    }else {
        st = mid+1;//right shift
    }
   }else {//odd idx
    if(a[mid-1] == a[mid]){//right shift
        st = mid+1;
    }else {
        end = mid-1;
    }
   }
   }
   return -1;
}
int main()
{
    vector<int> arr ={1,5,5,6,6,4,4,2,2};
    cout<< "Value is = " <<singleElem(arr) <<endl;
    return 0;
}
