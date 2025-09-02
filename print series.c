#include<stdio.h>
#include<math.h>
int fact(int a)
{
    int i,fac=1;
    for(i=1;i<=a;i++)
        fac*=i;
    return fac;
}
int main()
{
    int n,i,x,d;
    float sum=0;
    printf("Enter number:");
    scanf("%d",&n);
    printf("Enter value of x:");
    scanf("%d",&x);
    for(i=1,d=0;i<=n;i++,d+=2){
    if(i%2==0)
        sum=sum-pow(x,d)/fact(d);
    else
         sum=sum+pow(x,d)/fact(d);
    }
    printf("Sum of this equation is =%f ",sum);
    return 0;
}
