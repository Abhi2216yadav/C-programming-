#include<stdio.h>
int main()
{
int i,n,j=1;
printf("\nEnter no of rows:");
scanf("%d",&n);
while(n>0)
{
printf("\n");
i=1;
while(i<=n)
{
 printf("%d",i);
i++;
}
n=n-1;j=j+1;
}
return 0;
}
