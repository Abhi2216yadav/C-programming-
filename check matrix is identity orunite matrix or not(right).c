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
    printf("\nThe 2D matrix is :");
    for(i=0;i<3;i++)
    {
        printf("\n");
        for(j=0;j<3;j++)
            printf("%d\t",a[i][j]);
    }
    for(i=0;i<3;i++)
        for(j=0;j<3;j++)
    {
        if(((i==j)&&(a[i][j]!=1))||((i!=j)&&(a[i][j]!=0)))
        {
            flag=1;
            break;}}
if(flag==1)

        printf("\nNot a unite or identity matrix:");
    else
        printf("\nUnite or identity matrix:");
    return 0;
}
