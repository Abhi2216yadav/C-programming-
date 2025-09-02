#include<stdio.h>
int main()
{
    int r,i,j,k;
    printf("\nEnter number of rows:");
    scanf("%d",&r);
    int arr[r][r];
    printf("\nEnter elements:");
    for(i=0;i<r;i++){
        for(j=0;j<r;j++){
            scanf("%d",&arr[i][j]);
        }
    }
    printf("\nOriginal matrix:\n");
    for(i=0;i<r;i++){
        for(j=0;j<r;j++)
            printf("%d ",arr[i][j]);
        printf("\n");
    }
    for(i=0;i<r;i++){
        for(j=0;j<=i;j++){
           int temp=arr[i][j];
           arr[i][j]=arr[j][i];
           arr[j][i]=temp;
        }
    }
    for(i=0;i<r;i++){
            for(j=0,k=r-1;j<k,k>=r/2;j++,k--){
                    int tep=arr[i][j];
                arr[i][j]=arr[i][k];
            arr[i][k]=tep;
            }
        }
    printf("\nAfter rotation of 90' matrix is:\n");
     for(i=0;i<r;i++){
        for(j=0;j<r;j++)
            printf("%d ",arr[i][j]);
        printf("\n");
    }
    return 0;
}
