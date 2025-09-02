#include<stdio.h>
int main()
{
    int n,i=1;
    printf("\nEnter number to find table:");
    scanf("%d",&n);
    while(i<=10)
    {
        printf("\n%d",n*i);
        i+=1;
    }
    return 0;
}
