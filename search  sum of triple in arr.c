#include<stdio.h>
int main()
{
    int n,arr[100],i,j,k,val,count=0;
    printf("\nEnter size of array:");
    scanf("%d",&n);
    printf("\nEnter elements of array:");
    for(i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    printf("\nEnter value for search the pair:");
    scanf("%d",&val);
    for(i=0;i<n;i++){
        for(j=i+1;j<n;j++)
        {
        for(k=j+1;k<n;k++){
            if(arr[i]+arr[j]+arr[k]==val){
                printf("(%d+%d+%d)=%d\n",arr[i],arr[j],arr[k],val);
                count++;
            }
            }
        }
    }
    printf("\nTotal number of pairs=%d",count);
    return 0;
}
