#include<stdio.h>
int main()
{
    char a[50],b[50];
    int i;
    printf("\nEnter your name:");
    gets(a);
    i=1;
    while(a[i]!='\0')
    {
        b[i]=a[i];
        i++;
    }
    b[i]='\0';
    pritf("\nThe copied Name is =%s",b);
    return 0;
}
