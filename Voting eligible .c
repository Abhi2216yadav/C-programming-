#include<stdio.h>
int main()
{
int age;
printf("\nEnter Age:");
scanf("%d",&age);
if(age>=18)
printf("\nEligible For Voting");
else
printf("\nNot Eligible for Voting");
return 0;
}
