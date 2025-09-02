#include<stdio.h>2
int main()
{
    int n,i,j;
    printf("Enter array size:");
    scanf("%d",&n);
    int arr[n];
    printf("Enter array elements:");
    for(i=0;i<n;i++)
    scanf("%d",&arr[i]);
    for(i=0;i<n-1;i++){
        for(j=0;j<n-1-i;j++){
            if(arr[j]>arr[j+1]){
                int temp=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;

            }
        }}
        printf("Sorted array is :");
        for(i=0;i<n;i++)
            printf("%d ",arr[i]);
        return 0;
}
