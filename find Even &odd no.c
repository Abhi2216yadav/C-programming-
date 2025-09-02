#include<stdio.h>
int main()
{
int a;
printf("\nEnter Number:");
scanf("%d",&a);
if(a%2==0)
goto even;
else
goto odd;
even:
printf("\nNumber is Even");
return 0;
odd:
printf("\nNumber is odd");
return 0;
}
