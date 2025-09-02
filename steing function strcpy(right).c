#include<stdio.h>
#include<string.h>
int main()
{
    char s1[30],s2[30];
    printf("\nEnter string:");
    gets(s2);
    strcpy(s1,s2);
    printf("string s1 is:%s",s1);
    return 0;
}
