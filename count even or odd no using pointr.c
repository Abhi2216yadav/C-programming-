#include<stdio.h>
int main()
{
    int i,a[10],*p,even=0,odd=0;
    for(i=0;i<10;i++)
    {
        printf("\nEnter number to check for even or odd:");
        scanf("%d",&a[i]);
    }
    p=&a[0];
    for(i=0;i<10;i++)
    {if((*p+i)%2==0)
    even++;
    else
        odd++;}
        printf("\nTotal no of even=%d total odd=%d",even ,odd);
    return 0;
}
