#include<stdio.h>
int main()
{
    int n,flag,i,j;
    printf("Enter number of terms:");
    scanf("%d",&n);
    for(j=3;j<=n;j++){
            flag=0;
        for(i=2;i<j;i++){
        if(j%i==0)
            flag++;}
        if(flag==0)
            printf("%d ,",j);
    }
    return 0;
}
