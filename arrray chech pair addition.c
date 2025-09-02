#include<stdio.h>
int main()
{
    int n,i,j,arr[100],val,count=0;
    printf("\nEnter size of array:");
    scanf("%d",&n);
    printf("\nEnter array element:");
    for(i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }//pair sum is equal to the given value
    printf("\nEnter value to search:");
    scanf("%d",&val);
    for(i=0;i<n;i++)
    {
        for(j=0;j<n;j++)
      if( i!=j && val==arr[i]+arr[j])
        count++;
    }
    printf("Pair of number =%d",count);
    return 0;
}
