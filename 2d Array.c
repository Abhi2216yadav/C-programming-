#include<stdio.h>
int main()
{
    int a[2][2],i,j,key,pos,flag=0;
    for(i=0;i<2;i++)
    for(j=0;j<2;j++)
    {
        printf("\nEnter value of Array ");
        scanf("%d",&a[i][j]);
    }
    printf("\n 2D Array is :");
    for(i=0;i<2;i++)
    {
        printf("\n");
        for(j=0;j<2;j++)

            printf("%d\t",a[i][j]);
        }
        printf("\nEnter no to search:");
        scanf("%d",&key);
        for(i=0;i<2;i++)
        for(j=0;j<2;j++)
        {
         if(a[i][j]==key)
            pos=i+1;
         flag=1;
         break;
        }
     printf("\nNumber is found at a[%d][%d]pos",pos);
     return 0;
}
