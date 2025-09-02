#include<stdio.h>
#include<conio.h>
int main()
{
    int i;
    printf("\nEnter number:");
    scanf("%d",&i);
    i=1;
    while(i<=10)
    {
        printf("\n%d",i);
        if(i==5)
        break;
        i++;
    }
    getch();
    return 0;
}
