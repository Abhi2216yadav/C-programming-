#include<stdio.h>
#include<limits.h>
int main()
{
    int arr[5]={5,4,3,2,1};
    int i,j,n=5;
    printf("Before sorting the array:");
    for(i=0;i<n;i++)
        printf("%d ",arr[i]);
    for(i=0;i<n-1;i++){
        int min=INT_MAX;//to find min value
        int index;//index of min value
        for(j=i;j<n;j++){
            if(min>arr[j]){
            min=arr[j];
            index=j;}
        }
        int temp=arr[index];//swap min value to ith index value
        arr[index]=arr[i];
        arr[i]=temp;
    }
    printf("\nAfter sorting the array:");
    for(i=0;i<n;i++)
        printf("%d ",arr[i]);
    return 0;
}
