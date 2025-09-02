#include<stdio.h>
#include<string.h>
int main()
{
    char a[50],b[50];
    printf("\nEnter first string:");
    gets(a);
    printf("\nEnter second string:");
    gets(b);
    if( (a,b)==0)
        printf("\nString  is equel:");
    else
        printf("\nString is unequal:");
        printf("\nString is =%s",strcmp(a,b));
    return 0;
}
