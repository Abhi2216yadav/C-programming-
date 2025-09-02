#include<stdio.h>
int main()
{
    int i,x,y,z;
    printf("\nEnter number to find fibonacci series :");
    scanf("%d",&i);
    x=0,y=1,z=0;
    while(z<=i)
    {
        printf("\n%d",z);
        x=y;y=z;z=x+y;
    }

    return 0;
}
