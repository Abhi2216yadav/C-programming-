#include<stdio.h>
int main()
{
int i,j,n;
i=1;
printf("\nEnter number to find no printing:");
scanf("%d",&n);
while(i<=n)
{
printf("\n");
j=1;
while(j<=i)
{
printf("%d",i+j);
j++;
}
i++;
}
return 0;
}
