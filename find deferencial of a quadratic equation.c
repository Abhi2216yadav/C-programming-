#include<stdio.h>
int main()
{
    float a,n,b,m,c;
    printf("Enter coefficient of first x and power of x :");
    scanf("%f%f",&a,&n);
    printf("Enter coefficient of second x and power of x :");
    scanf("%f%f",&b,&m);
    printf("Enter the constant value:");
    scanf("%f",&c);
    printf("Answer = %.1fX^%.1f + %.1fX^%.1f + %.1f",a*n,n-1,b*m,m-1,c=0);
    return 0;
}
