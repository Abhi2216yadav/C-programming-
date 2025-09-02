#include<stdio.h>
int main()
{
int i,sum=0;
printf("\nEnter Number:");
scanf("%d",&i);
while(i>0)
{
sum=sum+i%10;
i=i/10;
}
printf("\nSum of digits=%d",sum);
return 0;
}
