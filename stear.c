#include<stdio.h>
int main()
{
    int i,j,b;
    i=1;
    while(i<=5)
    {
        b=1;
        while(b<=5-i)
        {
            printf("_");
            b++;
            j=1;
            while(j<=i)
            {
                printf("\n *");
                j++;
            }
            i++;
        }
        return 0;





