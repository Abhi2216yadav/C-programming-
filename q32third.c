#include<stdio.h>
int main(){
	int n, i ,j,d=1, sum;
	printf("Enter the number of terms :");
	scanf("%d", &n);
	for(j=1; j<=n; j++){
	sum=0;
	for(i=1;i<=j;i++)
{
sum= sum+i;
}
if(j==n)
printf("%d", sum);
else if(j!=n){
	printf("%d+", sum);
	}

}
return 0;
}
