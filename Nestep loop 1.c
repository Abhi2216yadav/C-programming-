#include<stdio.h>
int main()
{
int i,j,n;
printf("\nEnter value of n:");
scanf("%d",&n);
i=1;
while(i<=n)
{
j=1;
while(j<=n)
{
printf("%d",j),
j++;
}
i++;
}
return 0;
}
