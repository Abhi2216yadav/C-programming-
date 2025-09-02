#include<stdio.h>
int main()
{
    int n,i,j,k;
    printf("Enter size of array and value of kth :");
    scanf("%d%d",&n,&k);
    int arr[n];
    printf("Enter Array elements:");
    for(i=0;i<n;i++)
        scanf("%d",&arr[i]);
    for(i=1;i<n;i++){
        int j=i;
        while(arr[j]<arr[j-1] && j>=1){
            int temp=arr[j-1];
            arr[j-1]=arr[j];
            arr[j]=temp;
            j--;
        }
    }
    printf("\nAfter sorting :");
    for(i=0;i<n;i++)
        printf("%d ",arr[i]);
    printf("\nKth term is=%d",arr[k-1]);
    return 0;
}
