#include<stdio.h>
int main()
{
    int n1,n2,i,j=0,sum,x;
    printf("\nEnter the initial value:");
    scanf("%d",&n1);
    printf("\nEnter the final value:");
    scanf("%d",&n2);
    for(j=n1;j<n2;j++)
    {
        sum=0;
        x=j;
        for(i=1;i<=j/2;i++)
        {
            if(j%i==0)
                sum+=i;
        }
        if(sum==x)
            printf("\n%d ",x);
    }
    return 0;
}
