	#include<stdio.h>
	#include<math.h>
int main(){
	int n, i ,d=1, sum=0;
	printf("Enter the number of terms :");
	scanf("%d", &n);
	for(i=1;i<=n;i++)
{
     sum= pow(i,3)-1;
     printf("%d ", sum);
}
return 0;
}

