#include<stdio.h>
int main()
{
float c,f;
printf("\nEnter Temperature in Celcius:");
scanf("%f",&c);
f=(c*9/5)+32;
printf("\nTemp in Fah=%f",f);
getch();
return 0;
}
