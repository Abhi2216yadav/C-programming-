#include<stdio.h>
#include<conio.h>
void fibonacci(int);
int main()
{
    int n;
    printf("\nEnter number of turms:");
    scanf("%d",&n);
    printf("\nFibonacci =0\nFibonacci =1");
    fibonacci(n-2);
    getch();
    return 0;
}
void fibonacci(int n)
{
    static int n1=0,n2=1,n3;
    if(n>0)
    {
        n3=n1+n2;
        n1=n2;
        n2=n3;
        printf("\nFibonacci =%d",n3);
        fibonacci(n-1);
    }
}
