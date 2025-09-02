#include<stdio.h>
int main()
{
int i,x,sum=0;
printf("\nEnter number to check");
scanf("%d",&i);
x=i;
while(i>0)
{
sum=sum+(i%10)*(i%10)*(i%10);
i=i/10;
}
if(sum==x)
printf("\nArmstrong");
else
printf("\nNOt Armstrong");
return 0;
}
