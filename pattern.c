#include<stdio.h>
int main()
{
    int i,j,b,n,m;
    printf("\nEnter number of rows Odd numberl:");
    scanf("%d",&n);

    for(i=1;i<=n;i++)
    {
       char ch='A';
        for(j=1;j<=(n-i);j++)
            printf("  ");
        for(b=1;b<=i;b++){
            printf("%c ",ch);
            ch+=1;
                }

        for(int q=1;q<=i-1;q++)
        {
            printf("%c ",ch);
            ch=ch-;
        }
        printf("\n");
    }
    return 0;
}
