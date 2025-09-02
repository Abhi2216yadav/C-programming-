#include<stdio.h>
int main(){
	int n, i ,d=1, sum=0;
	printf("Enter the number of terms :");
	scanf("%d", &n);
	for(i=1;i<=n;i++)
{
     sum= sum*10+ d	;
     printf("%d ", sum);
}
return 0;
}
