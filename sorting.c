#include<stdio.h>
#include<stdbool.h>
int main()
{
    int n,i,j,flag=0;
    printf("Enter size of array:");
    scanf("%d",&n);
    int arr[n];
    printf("Enter Array elements:");
    for(i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    for(i=0;i<n-1;i++){
            bool flage =true;
        for(j=0;j<n-2-i;j++){
            if(arr[j]>arr[j+1]){
               int temp=arr[j];
               arr[j]=arr[j+1];
               arr[j+1]=temp;
               flag=false;
            }
        }
        if(flag==true)
            break;
    }
    printf("After sorting Array:");
        for(i=0;i<n;i++)
            printf("%d ",arr[i]);
    return 0;
}
