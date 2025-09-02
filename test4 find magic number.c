#include<stdio.h>
int main()
{
    int n,mul=1;
    printf("\nEnter two digit number to find magic number:");
    scanf("%d",&n);
    mul=(259*39)*n;
    printf("\nMagic number is=%d",mul);
    return 0;
}
