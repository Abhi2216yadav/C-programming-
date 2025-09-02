#include<stdio.h>
int main()
{
    int days,weeks,years,a;
    printf("\nEnter the number of days :");
    scanf("%d",&a);
    printf("\n years :%d",a/365);
    printf("\n weeks :%d",(a%365)/7);
    printf("\n days :%d",a%365%7);
    return 0;
}
