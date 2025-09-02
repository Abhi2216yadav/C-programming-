#include<stdio.h>
#include<limits.h>
int findmax(int arr[],int n)
{
    int i,max=INT_MIN;
    for(i=0;i<n;i++){
        if(max<arr[i])
            max=arr[i];
    }
    return max;
}
int main()
{
            int n;
            printf("Enter size of array:");
            scanf("%d",&n);
            int arr[n];
            printf("Enter array elements:");
            for(int i=0;i<n;i++){
                scanf("%d",&arr[i]);
            }
            int max=findmax(arr,n);
            printf("Max=%d",max);
            return 0;
         }
