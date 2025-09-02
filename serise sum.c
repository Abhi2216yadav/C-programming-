#include<stdio.h>
int main()
{
    int n,i;
    long int t=1;
    long sum=0;
    printf("\nEnter value:");
    scanf("%d",&n);
    for(i=1;i<=n;i++)
    {
        printf("%d",t);
        if(i<n)
            printf(" + ");
        sum+=t;
        t=(t*10)+1;
    }
    printf("\nSum of the series=%d",sum);
    return ;

}
