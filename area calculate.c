#include<stdio.h>
int main()
{
    float r,area,diamtr,per,pi=3.14 ;
    printf("\nEnter the radius of circule:");
    scanf("%f",&r);
    area=pi*r*r;
    diamtr=2*r;
    per=2*pi*r;
    printf("\nArea of circule =%f and Diameter is =%f and per is =%f",area,diamtr,per);
    return 0;
}
