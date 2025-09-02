#include<iostream>
#include<vector>
using namespace std;

bool isvalid(vector<int>& a ,int maxval,int n ,int m)
{
    int studends =1 ,pages =0;
    for(int i=0 ;i<n ;i++){
        if(pages > maxval)
            return false;
        if(pages <= maxval)
            pages+=a[i];
        else{
            studends++;
            pages= a[i];
        }
    }
    return studends > m ? false:true;
}

int bookalloc(vector<int>& a,int n,int m)
{
     int st =0 ,end =0,ans =0;
    for(int i=0 ; i<n ;i++){
        end+=a[i];
    }
    while( st <= end){
        int mid = st+(end-st)/2;
        if(isvalid(a,mid,n,m)){//left shift
            ans = mid;
            end = mid-1;
        }else{//right shift
            st = mid+1;
        }
    }
    return ans;
}

int main()
{
    vector<int> arr = {15,17,34,56,78,20};
    int n= 6 ,m=2;
    cout<< "Min pages = "<< bookalloc(arr,n,m)<<endl;
}
