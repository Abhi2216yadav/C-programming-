#include<stdio.h>
int main()
{
    int a[3][3],i,j,nz=0,z=0;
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
    if(a[i][j]==0)
        z++;
    else
        nz++;
   }
    if(z>nz)
        printf("\nSparse matrix:");
    else
        printf("\nDense matrix:");
    return 0;
}
