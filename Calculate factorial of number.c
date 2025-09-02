#include<stdio.h>
int main()
{
    int n,i,fac=1;
    printf("\nEnter no to find factorial :");
    scanf("%d",&n);
    i=1;
    while(i<=n)
    {
        fac=fac*i;
        i=i+1;
    }
    printf("\nFactorial of no is = %d",fac);
    return 0;
}
