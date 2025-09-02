#include<stdio.h>
int main()
{
    char a[100],words=1;
    int i;
    printf("\nEnter sentence :");
    gets(a);
    i=0;
    while(a[i]!='\o')
    {
        words++;
        i++;
    }
    printf("\nThe Total number of words =%d",words);
    return 0;
}
