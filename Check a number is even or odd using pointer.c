#include<stdio.h>
int main()
{
    int a,*p;
    printf("\nEnter number to check even or odd:");
    scanf("%d",&a);
    p=&a;
    if(*p%2==0)
        printf("\nNumber is even:");
    else
        printf("\nNumber is odd:");
    return 0;
}
