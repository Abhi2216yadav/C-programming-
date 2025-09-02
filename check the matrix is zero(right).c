#include<stdio.h>
int main()
{
    int a[3][3],i,j,flag=0;
    for(i=0;i<3;i++)
        for(j=0;j<3;j++)
    {
        printf("\nEnter number:");
        scanf("%d",&a[i][j]);
    }
    printf("\nThe matrix is:");
    for(i=0;i<3;i++)
    {
        printf("\n");
        for(j=0;j<3;j++)
            printf("%d\t",a[i][j]);
    }
    for(i=0;i<3;i++)
        for(j=0;j<3;j++)
    {
        if(a[i][j]!=0)
        {
            flag=1;
            break;
        }
    }
    if(flag!=1)
        printf("\n zero matrix:");
    else
        printf("\n Not a Zero matrix:");
    return 0;
}
