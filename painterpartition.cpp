#include<iostream>
#include<vector>
using namespace std;
bool isPosible(vector<int>& a,int maxval,int n,int m)
{
    int painters =1 ,time =0;
    for(int i=0;i<n;i++){
        if(time+a[i] <= maxval){
            time+=a[i];
        }else{
            painters++;
            time = a[i];
        }
    }
    return painters>m ? false : true;
}

int mintimetopaint(vector<int>& a,int n,int m)
{
    int sum=0 ,maxval = -1;
    for(int i=0;i<n ;i++){
        sum+= a[i];
        maxval = max(maxval,a[i]);
    }
    int st =maxval, end =sum,ans =-1;
    while(st<= end){
        int mid = st+(end-st)/2;
        if(isPosible(a,mid,n,m)){//valid or not
            ans = mid;
            end = mid-1;//left shift
        }else {
            st = mid+1;//right shift
        }
    }
    return ans;
}

int main(){
    int n=4 ,m=2;
    vector<int> arr = {40, 30 , 10 ,20};
    cout<< "Minimum time = " << mintimetopaint(arr,n,m)<<endl;
    return 0;
}
