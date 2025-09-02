#include<stdio.h>
#include<string.h>
int main()
{
    char a[50],b[50];
    printf("\nEnter string:");
    gets(a);
    printf("\nString in rev order=%s",strrev(a));
    b==strrev(a);
    if(strcmpi(a,b)==0)
        printf("\nPalindrome string");
    else
        printf("\nNot Palindrome string");
    return 0;
}
