//insert an element at a required position in array
#include<stdio.h>
int main()
{
    int n,i,j,pos,value;
    printf("Enter size of array:");
    scanf("%d",&n);
    int arr[n];
    printf("Enter array elements:");
    for(i=0;i<n;i++)
        scanf("%d",&arr[i]);
    printf("Enter the position and element for insert:");
    scanf("%d%d",&pos,&value);
    for(i=n-1;i>=pos-1;i--){
        arr[i+1]=arr[i];
    }
    arr[pos-1]=value;
    printf("After insert an element in Array :");
    for(i=0;i<=n;i++)
        printf("%d ",arr[i]);
    return 0;
}
