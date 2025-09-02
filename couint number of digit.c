#include<stdio.h>
int main()
{
    int i,n,abhi=0,count=0;
    printf("\nEnter n:");
    scanf("%d",&n);
    while(n>0)
    {
        abhi+=(n%10);
        count++;
        n/=10;
    }
    printf("\nSum of digit=%d \nNumber of digit=%d",abhi,count);
    return 0;
}
