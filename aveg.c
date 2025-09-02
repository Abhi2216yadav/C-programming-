#include<stdio.h>
int main()
{
   double w1,w2,n1,n2,average;
    printf("\n Enter weight item 1 :");
    scanf("%lf",&w1);
    printf("\n Enter no of item 1:");
    scanf("%lf",&n1);
    printf("\n Enter weight item 2 :");
    scanf("%lf",&w2);
    printf("\n Enter no of item 2:");
    scanf("%lf",&n2);
    average=((w1*n1)+(w2*n2))/(n1+n2);
    printf("\n Average value =%f",average);
    return 0;
}
