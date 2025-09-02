#include<stdio.h>
int main()
{
    int i,n,*p,count=0;
    printf("\nEnter number to check for prime:");
    scanf("%d",&n);
    p=&n;
    for(i=1;i<=*p;i++)
    {
        if(*p%i==0)
            count++;
    }
    if(count==2)
        printf("\nNumber is prime:");
    else
        printf("\nNumber is not prime:");
    return 0;
}
