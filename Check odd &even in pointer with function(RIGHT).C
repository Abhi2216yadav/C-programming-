#include<stdio.h>
void oddeve(int *);
int main()
{
    int a,*p;
    printf("\nEnter number to check:");
    scanf("%d",&a);
    p=&a;
    oddeve(p);
    return 0;
}
void oddeve(int *p)
{
    if(*p%2==0)
        printf("\n Number is even:");
    else
        printf("\nNumber is odd:");
}
