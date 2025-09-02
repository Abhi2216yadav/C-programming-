#include<stdio.h>
int main()
{
    int a,s,d;
    printf("\nEnter two angle: ");
    scanf("%d%d",&a,&s);
    printf("\nThird angle is=%d",(180-(a+s)));
    return 0;
}
