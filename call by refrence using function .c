#include<stdio.h>
void change(int *);
void main()
{
    int a,*p;
    printf("\nEnter a number:");
        scanf("%d",&a);
    p=&a;
    printf("\nValue of a before function call=%d",a);
    change(p);
    printf("\nValue of a after function call=%d",a);
    return 0;
}
void change(int *p )
{
    *p=*p+10;
    printf("\nValue of a=%d",*p);
}
