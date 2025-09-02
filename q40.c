#include<stdio.h>
int main()
{
	int i,j,b,n;
	printf("\Enter Number of rows:");
	scanf("%d",&n);
	for(i=1;i<n;i++)
	{
		for( j=1;j<=i;j++)
		printf("*");
		for(b=3;b<=n*2-(i*2-1);b++)
		printf(" ");
		for( j=1;j<=i;j++)
		{
		printf("*");
		}
		printf("\n");
	}
	for(i=1;i<=n*2-1;i++)
        printf("*");
	return 0;

}
