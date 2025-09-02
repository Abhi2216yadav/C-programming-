#include<stdio.h>
int main()
{
    int n,i;
    float x,sum=1,t=1,d;
    printf("\nEnter x:");
    scanf("%f",&x);
    printf("\nEnter terms:");
    scanf("%d",&n);
    for(i=1;i<=n;i++)
    {
        d=(2*i)*(2*i-1);
        t=(x**i)/d;
        sum+=t;
    }
    printf("\nSum of Number=%f\nNumber of terms=%d\nValue of x=%f",sum,n,x);
    return 0;
}
