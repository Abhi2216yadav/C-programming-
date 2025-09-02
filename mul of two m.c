#include<stdio.h>
int main()
{
    int i,j,k,r1,c1,r2,c2;
    printf("\nEnter number of rows and colum of first Array:");
    scanf("%d%d",&r1,&c1);
    int arr1[r1][c1];
    printf("\nEnter element of first matrix:");
    for(i=0;i<r1;i++)
    {
        for(j=0;j<c1;j++)
        scanf("%d",&arr1[i][j]);
    }
     printf("\nEnter number of rows and colum of second Array:");
    scanf("%d%d",&r2,&c2);
    int arr2[r2][c2],arr3[r1][c2];
    printf("\nEnter element of Second matrix:");
    for(i=0;i<r2;i++)
    {
        for(j=0;j<c2;j++)
        scanf("%d",&arr2[i][j]);
    }
if(c1!=r2){
    printf("\nMultiplication is not possible");
    return 0;}
else
    for(i=0;i<r1;i++)
        {
            for(j=0;j<c2;j++)
            {
                arr3[i][j]=0;
                for(k=0;k<c1;k++)
                    arr3[i][j]+=arr1[i][k]*arr2[k][j];
            }
        }
        printf("\nMultiplication of two matrix is: \n\n");
        for(i=0;i<r1;i++)
        {
            for(j=0;j<c2;j++)
                printf("%d\t",arr3[i][j]);
                printf("\n");
        }
        return 0;
}
