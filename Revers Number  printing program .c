#include<stdio.h>
int main()
{
int i,j,b,n;
i=1;
printf("\Enter number to find rev number printing:");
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
printf("%d",i);
j++;
}
i++;
printf("\n");
}
return 0;
}
