#include<stdio.h>
int main()
{
    int a[3][3],b[3][3],c[3][3],i,j;
    printf("\nThe first matrix:");
    for(i=0;i<3;i++)
        for(j=0;j<3;j++)
    {
        printf("\nEnter value of matrix:");
        scanf("%d",&a[i][j]);
    }
    printf("\nThe second matrix:");
    for(i=0;i<3;i++)
        for(j=0;j<3;j++)
    {
        printf("\nEnter the value of matrix:");
        scanf("%d",&b[i][j]);
    }
    printf("\nThe first matrix is:");
    for(i=0;i<3;i++)
    {
        printf("\n");
        for(j=0;j<3;j++)
        {
            printf("%d\t",a[i][j]);
        }
    }

    printf("\nSecond matrix is :");
    for(i=0;i<3;i++)
    {
        printf("\n");
        for(j=0;j<3;j++)
        {
            printf("%d\t",b[i][j]);
        }
    }
    for(i=0;i<3;i++)
        for(j=0;j<3;j++)
        {
         c[i][j]=a[i][j]+b[i][j];
        }
        printf("\nSum of the matrix is:");
        for(i=0;i<3;i++)
        {
            printf("\n");
            for(j=0;j<3;j++)
            {
                printf("%d\t",c[i][j]);
            }
        }
        return 0;
}
