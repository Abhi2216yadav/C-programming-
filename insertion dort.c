#include<stdio.h>
int main()
{
    int arr[5]={5,6,9,2,2};
    int i,j,n=5;
    printf("Before sorting the array:");
    for(i=0;i<n;i++)
        printf("%d ",arr[i]);
    for(i=1;i<=n-1;i++){
        int j=i;
        while(j>=1 && arr[j]<arr[j-1]){
            int temp=arr[j-1];
            arr[j-1]=arr[j];
            arr[j]=temp;
            j--;
        }
    }
    printf("\nAfter sorting the array:");
    for(i=0;i<n;i++)
        printf("%d ",arr[i]);
    return 0;
}
