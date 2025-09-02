#include<stdio.h>
int main()
{
    int a[3][3],i,j,z=0,nz=0;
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
        if(nz>z)
            printf("\nNot a sparse matrix:");
        else
        {
            int s[nz][z],k=0;
            for(i=0;i<3;i++)
                for(j=0;j<3;j++)
            {
                if(a[i][j]!=0)
                {
                    s[0][k]=i;
                    s[1][k]=j;
                    s[2][k]=a[i][j];
                    k++;
                }
            }
            printf("\nSparse matrix representation is:");
            for(i=0;i<3;i++)
            {
                printf("\n");
                for(j=0;j<nz;j++)
                    printf("%d\t",s[i][j]);
            }
        }
        return 0;
}
