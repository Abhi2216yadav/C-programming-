#include<stdio.h>
int main()
{
int a,b,c;
printf("\nEnter three Number:");
scanf("%d%d%d",&a,&b,&c);
if (a>b&&a>c)
printf("\nMax Number=%d",a);
else if(b>a&&b>c)
printf("\nMax Number=%d",b);
else if (c>a&&c>b)
printf("\nMax Number=%d",c);
return 0;
}
