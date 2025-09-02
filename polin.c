#include<stdio.h>
int main()
{
    int i,rev=0,x;
    printf("\nEnter number to check :");
    scanf("%d",&i);
    while(i>0)
    {
        rev=(rev*10)+i%10;
        i=i/10;
    }
    x=i;
    if(rev==x)
         printf("\nThe number is polindrome:");
    else
         printf("\nThe number is not polindrome :");
    return 0;
}
