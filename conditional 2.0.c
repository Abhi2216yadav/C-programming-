#include<stdio.h>
#include<conio.h>
int main ()
{
int a,b,c,max;
printf("\nEnter Three Number:");
scanf("%d%d%d",&a,&b,&c);
max=(a>b&&a>c)?a:(b>a&&b>c)?b:c;
printf("\nMax Number=%d",max);
getch();
return 1;
}
