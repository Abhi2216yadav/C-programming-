#include<stdio.h>
int main()
{
    int n,i,sum=0;
    printf("\nEnter no :");
    scanf("%d",&n);
    while(n>0){
        sum=sum+n%10;
        n=n/10;
    }
    printf("\nSum of   no=%d",sum);
    return 0;
}
