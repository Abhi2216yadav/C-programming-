#include<stdio.h>
#include<math.h>
int factorial(int a)
{
	int i, fact =1;
	for(i=1;i<=a;i++){
		fact = fact*i;
	}
	return fact;
}
int main(){
	int n, i ,d=0,x, a=1;
	float sum=0;
	printf("Enter the number of terms :");
	scanf("%d", &n);
	printf("\nEnter the value of x:");
	scanf("%d", &x);

	for(i=1, d=0;i<=n;i++, d+=2)
{
	if(i%2==0)
	sum= sum-(pow(x,d)/factorial(d));
      else
      sum= sum+(pow(x,d)/factorial(d));

  }

printf("\nFinal sum of series: %f", sum);
return 0;
}
