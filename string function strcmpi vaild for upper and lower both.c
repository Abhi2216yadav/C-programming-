#include<stdio.h>
#include<string.h>
int main()
{
    char a[50],b[50];
    printf("\nEnter first string:");
    gets(a);
    printf("\nEnter second string:");
    gets(b);
    if(strcmpi(a,b)==0)
        printf("\nEqual string:");
    else
        printf("\nNot equel string:");
    if(strcmpi(a,b)>0)
        printf("\nFirst string is greater:");
    else
        printf("\nSecond string is greater:");
    return 0;
}
