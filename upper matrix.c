#include<stdio.h>
int main()
{
    int a[3][3],i,j,flag=0;
    for(i=0;i<3;i++)
        for(j=0;j<3;j++)
    {
        printf("\nEnter the value of matrix:");
        scanf("%d",&a[i][j]);
    }
    printf("\nThe matrix is :" );
    for(i=0;i<3;i++)
    {
        printf("\n");
        for(j=0;j<3;j++)
            printf("%d\t",a[i][j]);
    }
    for(i=0;i<3;i++)
        for(j=0;j<3;j++)
    {
        if(i>j&&a[i][j]!=0)
            flag=1;
    }
    if(flag==1)
        printf("\nMatrix is not upper triangular .");
    else
        printf("\nMatrix is upper triangular .");
    return 0;

}
