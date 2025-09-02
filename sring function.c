#include<stdio.h>
#include<string.h>
int main()
{
    char a[100],b[50];
    printf("\nEnter your first string :");
    gets(a);
    //printf("\nEnter your second string :");
   // gets(b);
    strcpy(b,a);
    printf("\nThe copy  string is =%s",b);
    return 0;

}

