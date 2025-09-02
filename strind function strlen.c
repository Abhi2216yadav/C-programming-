#include<stdio.h>
#include<string.h>
int main()
{
    char str[50];
    printf("\nEnter string:");
    gets(str);
    printf("Length of string is:%d",strlen(str));
    return 0;
}
