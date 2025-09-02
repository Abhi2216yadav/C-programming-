#include<stdio.h>
int main()
{
    int n,i;
    float sum=1,t=1,d,x;
    printf("\nEnter value of x:");
    scanf("%f",&x);
    printf("\nEnter number of terms:");
    scanf("%d",&n);
    for(i=1;i<=n;i++)
    {
        d=(2*i)*(2*i-1);
        t=-t*x*x/d;
        sum=sum+t;
    }
    printf("\nThe Sum = %f\nNumber of terms = %d\nValue of x = %f",sum,n,x);
    return 0;
}
