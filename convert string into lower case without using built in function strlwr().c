#include<stdio.h>
#include<string.h>
int main()
{
    char a[50];
    printf("\nEnter string in Upper case:");
    gets(a);
    for(int i=0;a[i]!='\0';i++)
        a[i]=a[i]+32;
    printf("\nString in lower case=%s",a);
    return 0;
}
