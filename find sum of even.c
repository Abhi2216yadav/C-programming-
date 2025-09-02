#include<stdio.h>
int main()
{
    int n,i=1,sum=0;
    printf("\nEnter number:");
    scanf("%d",&n);
    while(i<=n)
    {
        if(i%2==0)
        {
            sum+=i*i*i;
            i++;
        }
        else
            i++;
    }
    printf("\nSum of Even number is =%d",sum);
    return 0;
}
