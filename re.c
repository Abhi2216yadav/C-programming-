#include<stdio.h>
void reverse(int arr[],int s,int e){
for( int i=s,j=e;i<j;i++,j--){
        int t=arr[i];
        arr[i]=arr[j];
        arr[j]=t;
    }
    return ;
}
int main()
{
    int n,i,j,k,temp;
    printf("Enter size of array:");
    scanf("%d",&n);
    int arr[n];
    printf("\nEnter array elements:");
    for(i=0;i<n;i++)
        scanf("%d",&arr[i]);
    printf("\nEnter index for rotate:");
    scanf("%d",&k);
    k=k%n;
    reverse(arr,0,n-1);
    reverse(arr,0,k-1);
    reverse(arr,k,n-1);
    printf("\nRotate array value is:");
    for(i=0;i<n;i++)
        printf("%d ",arr[i]);
    return 0;
}
