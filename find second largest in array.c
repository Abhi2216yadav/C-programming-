#include<stdio.h>
int main()
{
    int n,arr[100],i,max,smax;
    printf("\nEnter size of array:");
    scanf("%d",&n);
    printf("\nEnter elements of array:");
    for(i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    max=arr[0];
    smax=arr[0];
    for(i=1;i<n;i++)
    {
        if(max<arr[i]){
            smax=max;
            max=arr[i];
        }
        else if(smax<arr[i] && max!=arr[i])
            smax=arr[i];
    }
     printf("\nFirst Largest number=%d",max);
    printf("\nSecond Largest number=%d",smax);
    return 0;
}
