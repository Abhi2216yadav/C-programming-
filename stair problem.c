#include<stdio.h>
int stair(int n){
    if(n<=2) return n;
    return stair(n-1)+stair(n-2);
}
int main()
{
    int n;
    printf("Enter number:");
    scanf("%d",&n);
    printf("Number of ways =%d",stair(n));
    return 0;
}
