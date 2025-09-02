#include<stdio.h>
int main()
{
    char a[50],b[50];
    printf("Enter any string:");
    gets(a);
    int i=0;
   while(a[i]!='\0'){
        b[i]=a[i];
        i++;
    }
    b[i]='\0';
    printf(" Copied String is :");
    puts(b);
    return 0;
}
