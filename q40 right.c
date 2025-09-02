#include<stdio.h>
int main()
{
	int i,j,b,n;
	printf("\Enter Number of rows:");
	scanf("%d",&n);
	for(i=1;i<=n;i++)
	{
		for( j=1;j<=i;j++)
		printf("*");
		for(b=1;b<=n*2-(i*2-1);b++)
		printf(" ");
	}
	for(i=1;i<=n;i++)
	{
		for( j=1;j<=i;j++)
		{
		printf("*");
		}
		printf("\n");
	}

	return 0;

}
