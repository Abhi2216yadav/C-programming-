#include<stdio.h>
int main()
{
    int n,i=1;
    printf("\n Enter any number:");
    scanf("%d",&n);
    while(i<=1000)
    {
        printf(" %d",n*i);
        i=i+1;
    }
    return 0;
}
