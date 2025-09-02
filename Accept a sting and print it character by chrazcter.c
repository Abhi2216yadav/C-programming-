#include<stdio.h>
int main()
{
char a[50];
int i;
printf("\nEnter Your Name:");
gets(a);
i=0;
while(a[i]!='\0')
{
printf("%c",a[i]);
i++;
}
return 0;
}
