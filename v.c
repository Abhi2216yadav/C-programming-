#include<stdio.h>
int main()
{
    char a[50],b[50],c[100];
    int i,j;
    printf("\nEnter first string:");
    gets(a);
    printf("\nEnter second string:");
    gets(b);
    i=0;j=0;
    while(a[i]!='\0')
    {
        c[i]=a[i];
        i++;
    }
    while(b[j]!='\0')
    {
        c[i]=b[j];
        i++;j++;
    }
    c[i]='\0';
    printf("\nThe concatenated string = %s", c);
    return 0;
}
