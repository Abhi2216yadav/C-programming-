#include<stdio.h>
int main()
{
    int a,b;
    printf("\nEnter two value: ");
    scanf("%d%d",&a,&b);
    if(a>b)
        printf("\nMax Number is=%d",a);
    else
         printf("\nMax Number is=%d",b);
    return 0;
}
