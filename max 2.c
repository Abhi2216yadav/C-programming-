#include<stdio.h>
#include<conio.h>
int main()
{
     int a,b,max;
     printf("\nEnter two Numbers:");
     scanf("%d%d",&a,&b);
     max=(a>b)?a:b;
     printf("\nMax Number=%d",max);
     getch();
     return 1;
     }
