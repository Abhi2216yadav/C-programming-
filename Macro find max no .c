#include<stdio.h>
#define MAX(a,b) a>b?a:b
int main()
{
    int a,b;
    printf("\nEnter two number:");
    scanf("%d%d",&a,&b);
    printf("\nMax=%d",MAX(a,b));
    return 0;
}
