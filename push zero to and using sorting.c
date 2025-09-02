#include<stdio.h>
int main()
{
    int arr[9]={8,5,0,0,4,0,9,0,6};
    int n=9,idx=0;int ans[9];
    for(int i=0;i<n;i++){
            if(arr[i]!=0){
                ans[idx]=arr[i];
                idx++;
            }
        }
        while(idx<n){
        ans[idx]=0;
        idx++;
    }
    printf("After pushing the zero at the end:");
    for(int i=0;i<n;i++)
        printf("%d ",ans[i]);
    return 0;
}
