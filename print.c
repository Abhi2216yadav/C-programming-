#include<stdio.h>
int main()
{
    int n,i,j,k=1;
    printf("\nEnter number of row:");
    scanf("%d",&n);
    for(i=1;i<=n;i++)
    {
        printf("\n");
        for(int j=1;j<=i;j++)
        {
            printf("%d ",k++);
        }
    }
    return 0;
}
