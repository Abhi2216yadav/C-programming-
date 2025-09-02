#include<stdio.h>
int fibo(int n)
{
    if(n<=2) return 1;
    return fibo(n-1)+fibo(n-2);
}
int main()
{
    int n;
    printf("Enter number :");
    scanf("%d",&n);
    for(int i=1;i<=n;i++)
        printf("%d\n",fibo(i));
    return 0;
}
