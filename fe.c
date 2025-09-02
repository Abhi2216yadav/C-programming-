#include<stdio.h>
int main()
{
    float c,f;
    printf("Enter Temp in Celsius:");
    scanf("%f",&f);
    c=(5.0/9)*(f-32);
    printf("%.2f",c);
    return 0;
}
