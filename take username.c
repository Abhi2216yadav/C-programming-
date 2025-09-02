#include<stdio.h>
int main()
{
    int n,i,j;
    printf("\nEnter number:");
    scanf("%d",&n);
for(j=1;j<=n;j++)
{
    for(i=1;i<=10;i++)
    {
        printf("\n%d * %d = %d",i,j,i*j);
    }
}
    return 0;
}
