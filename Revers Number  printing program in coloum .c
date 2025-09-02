#include<stdio.h>
int main()
{
int i,j,b,n;
i=1;
printf("\nEnter no to find revers number printing in coloum:");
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
printf("%d",j);
j++;
}
i++;
printf("\n");
}
return 0;
}
