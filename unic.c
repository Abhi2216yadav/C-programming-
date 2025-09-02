#include<stdio.h>
int main()
{
    int a,b,c,d;
    printf("\nEnter 1st and sec no:");
    scanf("%d%d",&a,&b);
    c=3*(a+b);
    d=a+b;
    if(a==b)
        printf("\nTriple Sum of the no is=%d",c);
    else
        printf("\nSum of the number is=%d",d);
    return 0;
}
