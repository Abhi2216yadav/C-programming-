#include<stdio.h>
#include<conio.h>
void main ()
{
int a,b,c,max;
printf("\nEnter Three Number:");
scanf("%d%d%d",&a,&b,&c);
max=(b>c)?b:c;
max=(a>b)?a:b;
printf("\nMax Number=%d",max);
getch();
}
