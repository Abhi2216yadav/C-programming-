#include<stdio.h>
int main()
{
    int a[3][3],i,j;
    for (i=0;i<3;i++)
    for (j=0;j<3;j++)
    {
        printf("\n enter value for 2d array:");
        scanf("%d",&a[i][j]);
    }
    printf("\n 2d array element are:");
    for(i=0;i<3;i++)
    {
        printf("\n");
        for(j=0;j<3;j++)
        printf("%d\t",a[i][j] );
    }
        return 0;
}

