#include<stdio.h>
int main()
{
    int r,c,i,j;
    printf("Enter row and colom:");
    scanf("%d%d",&r,&c);
    int arr[r][c],temp[r][c];
    printf("Enter  array elements:");
    for(i=0;i<r;i++){
        for(j=0;j<c;j++)
       scanf("%d",&arr[i][j]);
    }
    for(i=0;i<r;i++){
        for(j=0;j<c;j++)
            temp[j][i]=arr[i][j];
    }
    printf("After transpose of a matrix:\n");
    for(i=0;i<c;i++){
        for(j=0;j<r;j++)
            printf("%d ",temp[i][j]);
            printf("\n");
    }
    return 0;
}
