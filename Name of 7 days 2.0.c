#include<stdio.h>
int main()
{
int ch;
printf("\nEnter any number from 1-7:");
scanf("%d",&ch);
switch(ch)
{
case1:
printf("\nSunday");
break;
case2:
printf("\nMonday");
break;
case3:
printf("\nTuesday");
break;
case4:
printf("\nWednesday");
break;
case5:
printf("\nThursday");
break;
case6:
printf("\nFriday");
break;
case7:
printf("\nSaturday");
break;
default:
printf("\nWrong choise");
break;
}
getch();
return 0;
}
