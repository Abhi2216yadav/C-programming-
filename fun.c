#include<stdio.h>
int main()
{
    int a=(3&6)+(2&2);
    int b=(3|6)+(2|2);
    int c=(3^6)+(2^2);
    printf("%d\n",a);
    printf("%d\n",b);
    printf("%d",c);
    return 0;
}
