#include<stdio.h>
int main()
{
    int n,i;
    float sum=0;
    printf("\nEnter number:");
    scanf("%d",&n);
    for(i=1;i<=n;i++)
    {
        sum+=(1/(float)i);
        printf("1/%d + ",i);
    }
    printf("\nHarmonic sum up to %d  terms=%f",n,sum);
    return 0;
}
