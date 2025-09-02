#include<stdio.h>
void rev(int);
int main()
{
    int i;
    printf("\nEnter number to find revers:");
    scanf("%d",&i);
    rev(i);
    return 0;
}
void rev(int i)
{
    int rev=0;
    while(i>0)
    {
        rev=(rev*10)+i%10;
        i=i/10;
    }
    printf("revers=%d",rev);
}
