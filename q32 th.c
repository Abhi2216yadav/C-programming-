#include<stdio.h>
int main(){
	int n, i ,j, sum;
	printf("Enter the number of terms :");
	scanf("%d", &n);
	for(j=1; j<=n; j++){
	sum=0;
	for(i=1;i<=j;i++)
{
sum= sum+i;

}
printf("%d+",sum);
}
return 0;
}
