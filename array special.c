#include<stdio.h>
int main()
{
    int n,i,arr[100];
    printf("\nEnter size of array:");
    scanf("%d",&n);
    printf("\nEnter array element:");
    for(i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    for(i=0;i<n;i++)
    {
        if(i%2==0)
        {
            arr[i]+=10;
        }
        else
        {
            arr[i]*=2;
        }
    }
    for(i=0;i<n;i++)
        printf("%d ",arr[i]);
    return 0;
}
