#include<stdio.h>
void fabo(int n){
    if(n<=2) return 1;
    return fabo(n-1) + fabo(n-2);
}
int main()
{
    int n;
    printf("Enter number:");
    scanf("%d",&n);
    fabo(n);
    //printf("%d\n",a);
    return 0;
}
