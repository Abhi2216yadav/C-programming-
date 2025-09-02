#include<stdio.h>
int main()
{
    int a,b,c,*p,*q;
    printf("\nEnter two number:");
    scanf("%d%d",&a,&b);
    p=&a,q=&b;
    printf("\nAddition=%d",c=*p+*q);
    printf("\nSubtraction=%d",c=*p-*q);
    printf("\nMultiplication=%d",c=(*p)*(*q));
    printf("\nDivision=%d",c=(*p)/(*q));
    return 0;
}
