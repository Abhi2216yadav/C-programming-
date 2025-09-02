#include<stdio.h>
int main()
{
    int n,i,even,odd,sum=0,pro=1;
    printf("\nEnter number to find the value of sum of even & pro of odd:");
    scanf("%d",&n);
    i=1;
    while(i<=n)
    {
        if(i%2==0)
 {      sum=sum+i;
             i+=1;
             }
        else{
         pro=pro*i;
         i+=1;}
    }
    printf("\nSum of even no=%d and pro of odd no =%d ",sum,pro);
    return 0;
}
