#include<stdio.h>
int main()
{
    int a,b,c;
    printf("\nEnter Value of angle:");
    scanf("%d%d%d",&a,&b,&c);
    if((a+b>c)&&(a+c>b)&&(b+c>a))
        {
        if(a>0&&b>0&&c>0&&a+b+c==180)
            {
            printf("\nTriangle is equilateral");
        else if(a==c|| a==b||c==b)
            printf("\nTriangle is isosceles");
        else
            printf("\nTriangle is scalene");
            }
        }
    else
        printf("\nYour are not Enter a valid value:");
    return 0;
}
