#include<stdio.h>
int main()
{
int i,j,n;
i=1;
printf("\Enter number to find no printing in colum:");
scanf("%d",&n);
while(i<=n)
{
printf("\n");
j=1;
while(j<=i)
{
printf("%d",j);
j++;
}
i++;
}
return 0;
}
