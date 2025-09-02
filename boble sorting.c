#include<stdio.h>
#include <stdbool.h>
int main()
{
    int n;
    printf("Enter size of array:");
    scanf("%d",&n);
    int arr[n];
    printf("\nEnter Array elements:");
    for(int i=0;i<n;i++)
        scanf("%d",&arr[i]);
    for(int i=0;i<n-1;i++){//outer loop
            bool flag=true;
        for(int j=0;j<=n-2-i;j++){//inner loop in bobble sort
                if(arr[j]>arr[j+1]){
            int temp=arr[j];
            arr[j]=arr[j+1];
            arr[j+1]=temp;
            flag=false;
        }}
        if(flag==true) break;
    }
    printf("\nArray after sorting is :");
    for(int i=0;i<n;i++)
        printf("%d ",arr[i]);
    return 0;
}
