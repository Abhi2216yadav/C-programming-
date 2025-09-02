#include<stdio.h>
int fac(int x){
    int fac=1;
    for(int i=2;i<=x;i++){
        fac*=i;
    }
    return fac;
}
int combination(int n,int r){

    int ncr=(fac(n)/(fac(r)*fac(n-r)));
    return ncr;
}
int main()
{
    int n;
    printf("\nEnter value of n :");
    scanf("%d",&n);
    for(int i=0;i<=n;i++)
    {
        for(int b=1;b<=n-i+1;b++){
            printf(" ");}
        for(int j=0;j<=i;j++){
                int b=combination(i,j);
                printf("%d ",b);}
        printf("\n");
    }
    return 0;
}
