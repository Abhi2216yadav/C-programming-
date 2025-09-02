#include<stdio.h>
int main()
{
    int i,n;
    printf("\nEnter number to print:");
    scanf("%d",&n);
    i=1;
    print:
    if(i<=n){
        printf("\n%d",i);
        i+=1;
        goto print;
        }
        return 0;

}
