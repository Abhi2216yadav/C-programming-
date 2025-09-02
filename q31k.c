#include<stdio.h>
int main()
{
	int i,j,b,n;
	printf("\Enter Number of rows:");
	scanf("%d",&n);
		for(i=1;i<=n;i++)
	{
		for(b=2;b<=i;b++)
		printf("  ");
		for( j=1;j<=n*2-(i*2-1);j++)
		{
		printf("* ");
		}
		printf("\n");
	}
	for(i=2;i<=n;i++)
	{
		for(b=1;b<=n-i;b++)
		printf("  ");
		for( j=1;j<=i*2-1;j++)
		{
		printf("* ");
		}
		printf("\n");
	}
return 0;
}
