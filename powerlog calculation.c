#include<stdio.h>
int powerlog(int n,int b){
    if(b==0) return 1;
    int x=powerlog(n,b/2);
    if(b%2==0)
        return x*x;
    else
        return x*x*n;
}
int main()
{
    int n,b;
    printf("Enter number and power value:");
    scanf("%d%d",&n,&b);
    printf("Power of %d is %d  = %d",n,b,powerlog(n,b));
    return 0;
}
