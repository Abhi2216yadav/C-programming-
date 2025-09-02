#include<stdio.h>
int main()
{
    int i;
    printf("\nEnter number:");
    scanf("%d",&i);
    i=0;
    while(i<=10)
    {
        i++;
        if(i==5)
            continue;
        printf("\n%d",i);
    }
    return 0;
}
