#include<stdio.h>
int main()
{
char a[50];
int i;
printf("\n Enter Your Name:");
gets(a);
i=0;
while(a[i]!='\0')
i++;
printf("\nTotal Number of charactors=%d",i);
return 0;
}
