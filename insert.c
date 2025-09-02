#include<stdio.h>
int main()
{
    int n,i,j,pos,val;
    printf("Enter size of array:");
    scanf("%d",&n);
    int arr[n];
    printf("Enter Array :");
    for(i=0;i<n;i++)
        scanf("%d",&arr[i]);
    printf("Enter the pos:");
    scanf("%d",&pos);
    for(j=pos-1;j<n;j++){
        arr[j]=arr[j+1];
    }
    for(i=0;i<n-1;i++)
        printf("%d ",arr[i]);
    return 0;
}
