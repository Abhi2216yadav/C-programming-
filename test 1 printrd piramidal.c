#include<stdio.h>
int main()
{
    int i,j,b,n;
    printf("\nEnter number of rows:");
    scanf("%d",&n);
    i=1;
    while(i<=n)
    {
        printf("\n");
        b=1;
        while((b<=n-i)&&(b<=n+1-i))
        {
            printf(" ");
            b++;
        }
        j=1;
        while(j<=i*2-1)
        {
            printf("*");
            j++;
        }
        i=i+1;
    }
    i=1;
    while(i<=n)
    {
        printf("\n");
        b=1;
        while((b<i+1)&&(b<n+1-i))
        {
            printf(" ");
            b++;
        }
        j=1;
        while(j<(n+1-i))
{
   printf("*");
            j++;
}
        i=i+1;
    }
    return 0;
}
