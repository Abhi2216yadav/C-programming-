#include<stdio.h>
int main()
{
    int a[3][3],b[3][3],i,j,flag=0;
    printf("\nEnter first matrix value:");
    for(i=0;i<3;i++)
        for(j=0;j<3;j++)
    {
        printf("\nEnter the value of matrix:");
        scanf("%d",&a[i][j]);
    }
        printf("\nEnter second matrix value:");
    for(i=0;i<3;i++)
        for(j=0;j<3;j++)
    {
        printf("\nEnter the value of matrix:");
        scanf("%d",&b[i][j]);
    }
    printf("\nThe first matrix is :");
    for(i=0;i<3;i++)
    {
        printf("\n");
        for(j=0;j<3;j++)
        {
            printf("%d\t",a[i][j]);
        }
    }
    printf("\nThe second matrix is :");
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
        if(a[i][j]!=b[i][j])
        flag=1;
    }
     if(flag=1)
        printf("\nThe matrix is Not Identical: ");
     else
        printf("\nThe matrix is identical: ");
      return 0;
}
