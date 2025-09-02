#include<stdio.h>
void change(int );
void main()
{
    int a;
    printf("\nEnter a number:");
    scanf("%d",&a);
    printf("\nValue of a after function call=%d",a);
    change(a);
    printf("\nValue of a after function call=%d",a);
    return 0;
}
void change(int a)
{
    a=a+10;
    printf("\nValue of a=%d",a);
}
