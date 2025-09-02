#include<stdio.h>
int main()
{
    int  n,sum=0;
    printf("\nEnter number of terms:");
    scanf("%d",&n);
    printf("\nThe Odd number are :");
    for(int i=1;i<=n;i++)
    {
        if(i%2!=0)
            {printf("%d ",i);
            sum+=i;
            }
    }
    printf("\nSum of Odd number upto ten terms=%d",sum);
    return 0;
}
