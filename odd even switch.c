#include<stdio.h>
int main()
{
    int n,m,i,count=0;
    printf("\nEnter two  number:");
    scanf("%d",&n);
    for(i=1;i<=n;i++)
    {
        if(n%i==0)
            count++;
    }
    if(count==2)
        printf("\nNumber %d is Prime n ",n);
    else
        printf("\nNumber %d is Not a prime n ",n);
    return 0;
}
