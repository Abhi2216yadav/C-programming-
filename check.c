#include<stdio.h>
int main()
{
    int a,b;
    printf("\nEnter two number:");
    scanf("%d%d",&a,&b);
    if(a==b)
        printf("\nBoth are equal");
    else
        printf("\nBoth are not equal");
    return 0;
}
