#include<stdio.h>
int main()
{
    int r,i,j;
    printf("\nEnter number of row:");
    scanf("%d",&r);
    printf("\nPascal triangle is:\n");
    for(i=0;i<=r;i++){
        for(int b=0;b<r-i;b++){
            printf(" ");}
        int first=1;
            for(j=0;j<=i;j++){
                printf("%d ",first);
                first=first*(i-j)/(j+1);
        }
        printf("\n");
    }
    return 0;
}
