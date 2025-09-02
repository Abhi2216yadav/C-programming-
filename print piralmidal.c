#include<stdio.h>
int main()
{
    int i,j,b,n;
    printf("\nEnter Number of rows= ");
    scanf("%d",&n);
    i=1;
    while(i<=n)
    {
        printf("\n");
        b=1;
        while(b<=n-i)
        {
            printf(" ");
            b++;
        }
        j=1;
        while(j<=(i*2-1))
        {
          printf("*");
          j++;
        }
          i+=1;
    }
     return 0;
}

