#include<stdio.h>
int main()
{
    int a,b,d,max;
    printf("\nEnter Three numbers:");
    scanf("%d%d%d",&a,&b,&d);
    max=(a>b)?(a>d?a:d):(b>d?b:d);
    printf("\nMax number is =%d",max);
    return 0;
}
