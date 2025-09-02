#include<stdio.h>
int main ()
{
    int a[3][3],i,j,sum=0;
    for(i=0;i<3;i++)
    for(j=0;j<3;j++)
    {
        printf("\n enter value for 2D Array");
        scanf("%d",&a[i][j]);

    }
        printf("\n 2D Array element are");
        scanf("i=0;i=3;i++");
        {
            printf("\n");
            for(j=0;j<3;j++)
         printf("%d\t",a[i][j]);
        }
         for(i=0;i<3;i++)
            for(j=0;j<3;j++)

         sum=sum+a[i][j]
         printf("\n sum of 2D Array is=%d",sum);
         return 0;

        }

