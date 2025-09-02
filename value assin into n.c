#include<stdio.h>
int main()
{
    float m,n;
    printf("\nEnter coordinates value:");
    scanf("%f%f",&m,&n);
    if(m>0&&n>0)
        printf("\nTHe points are in First coordinates (%f,%f)",m,n);
    else if(m<0&&n>0)
        printf("\nTHe points are in Second coordinates (%f,%f)",m,n);
    else if(m<0&&n<0)
        printf("\nTHe points are in third coordinates (%f,%f)",m,n);
    else
        printf("\nTHe points are in Fourth coordinates (%f,%f)",m,n);
    return 0;
}
