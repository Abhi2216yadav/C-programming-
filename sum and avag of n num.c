#include<stdio.h>
int main()
{
    float avag=0;
    int n,i,sum=0;
    printf("\nEnter number:");
    scanf("%d",&n);
    for(i=1;i<=n;i++)
    {
        sum+=i;
    }
    avag=sum/(n*1.0);
    printf("\nSum of first %d natural number =%d",n,sum);
    printf("\nAverage of first %d natural number =%.2f",n,avag);
    return 0;
}
