#include<stdio.h>
int main()
{
    int i,j,n,sum=0,flag=0;
    printf("Enter the number of rows:");
    scanf("%d",&n);
    int arr[n][n];
    printf("Enter Matrix elements:");
    for(i=0;i<n;i++){
        for(j=0;j<n;j++){
            scanf("%d",&arr[i][j]);
        }
    }
    for(i=0;i<n;i++){
        for(j=0;j<n;j++){
            if(i==j)
                sum+=arr[i][j];
            if(i> && arr[i][j]!=0){
              flag++;
              break;
        }}
    }
    printf("Sum of the diagonal of matrix=%d",sum);
    if(flag==1)
        printf("\nMatrix is not upper case");
    else
        printf("\nMatrix is not a uPPer case");
    return 0;
}
