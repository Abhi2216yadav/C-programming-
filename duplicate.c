#include<stdio.h>
int main()
{
    int i,n,count=0;
    printf("\nEnter size of array:");
    scanf("%d",&n);
    int arr[n];
    printf("\nEnter element of array:");
    for(i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    for(i=0;i<n-1;i++)
    {
        for(int j=i+1;j<=n;j++){
            if(arr[i]==arr[j]){
                count++;
                //printf("Duplicate element is= %d",arr[i]);
            }
        }
        }
    printf("\n Occur time is= %d",count);
    return 0;
}
