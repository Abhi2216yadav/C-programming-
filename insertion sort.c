#include<stdio.h>
int main()
{
    int n,i,j;
    printf("Enter size of array:");
    scanf("%d",&n);
    int arr[n];
    printf("ENter array elements:");
    for(i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    for(i=1;i<=n-1;i++){
            int j=i;
    while(arr[j]<arr[j-1] && j>=1){
        int temp=arr[j];
        arr[j]=arr[j-1];
        arr[j-1]=temp;
        j--;
    }
    }
    printf("Sorting array is :");
    for(i=0;i<n;i++)
        printf("%d ",arr[i]);
    return 0;
}
