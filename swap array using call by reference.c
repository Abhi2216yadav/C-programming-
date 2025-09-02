#include<stdio.h>
void swap(int* arr[],int n)
{
    int i,j;
    for(i=0,j=n-1;i<j;i++,j--){
        int temp=arr[i];
        arr[i]=arr[j];
        arr[j]=temp;
    }
    return;
}
int main()
{
    int n,i;
    printf("Enter size of array:");
    scanf("%d",&n);
    int arr[n];
    printf("Enter array elements:");
    for(i=0;i<n;i++)
        scanf("%d",&arr[i]);
    swap(&arr,n);
    printf("After swapping of array: ");
    for(i=0;i<n;i++)
        printf("%d ",arr[i]);
    return 0;
}
