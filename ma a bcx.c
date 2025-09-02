#include<stdio.h>
int main()
{
    int a,b,c;
    printf("\nEnter three number :");
    scanf("%d%d%d",&a,&b,&c);
    if(a>b&&a>c)
        printf("\nThe max Number is %d",a);
    if(b>a&&b>c)
        printf("\nThe max Number is %d",b);
    else
        printf("\nThe max Number is %d",c);
    return 0;
}
