#include<stdio.h>
int main()
{
int i,j,b,n;
i=1;
printf("\nEnter number to find rev star printing:");
scanf("%d",&n);
while(i<=n)
{
b=1;
while(b<=n-i)
{
printf(" ");
b++;
}
j=1;
while(j<=i)
{
printf("*");
j++;
}
i++;
printf("\n");
}
return 0;
}
