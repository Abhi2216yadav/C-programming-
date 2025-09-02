#include<stdio.h>
int main()
{
int a,b,ch;
printf("\nEnter Two Numbers:");
scanf("%d%d",&a,&b);
printf("\n1->Add\n2->sub\n3->Mul\n4->Div\nEnter Your Choice:");
scanf("%d",&ch);
switch(ch)
{
case 1:
printf("\nAddition=%d",a+b);
break;
case 2:
printf("\nSubtraction=%d",a-b);
break;
case 3:
printf("\nMultiplication=%d",a*b);
break;
printf("\nDivision=%d",a/b);
break;
default:
printf("\nWrong choice");
break;
}
getch();
return 0;
}
