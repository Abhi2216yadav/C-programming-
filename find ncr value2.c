#include<stdio.h>
int fact(int n){
int fac=1;
for(int i=1;i<=n;i++){
    fac*=i;
}
return fac;
}
int condition(int n,int r){
    int ncr=fact(n)/(fact(r)*fact(n-r));
    return ncr;
}
int main()
{
    int n,r,i,j,row,b;
    printf("\nEnter the value of rows");
    scanf("%d",&row);
    for(i=0;i<=row;i++){
        for(b=row*2-i;b>=0;b--){
            printf(" ");}
        for(j=0;j<=i;j++){
        int ncri=condition(i,j);
            printf("%d ",ncri);
        }
        printf("\n");
    }
    return 0;
}
