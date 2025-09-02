#include<stdio.h>
#define PI 3.14
int main()
{
    float r,area;
    printf("\nEnter radius:");
    scanf("%f",&r);
    area=PI*r*r;
    printf("\nArea of circle=%f",area);
    return 0;
}
