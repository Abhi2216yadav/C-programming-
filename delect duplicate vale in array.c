#include<stdio.h>
int main()
{
    int n,i,j,k;
    printf("Enter size of Array:");
    scanf("%d",&n);
    int arr[n];
    printf("\nEnter the Array elements :");
    for(i=0;i<n;i++)
        scanf("%d",&arr[i]);
    for(i=0;i<n;i++){
        for(j=i+1;j<n;j++){
            if(arr[i]==arr[j]){
                for(k=j;k<j+1;k++)
                    arr[k]=arr[k+1];
                    n--;j--;
        }
        }
    }
    printf("\nAfter deleting Duplicate Array Elements:");
    for(i=0;i<n;i++)
        printf("%d ",arr[i]);
    return 0;
}
