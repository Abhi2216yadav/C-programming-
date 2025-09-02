#include<stdio.h>
int miain()
{
    int i,n,val,index;
    printf("\nEnter array size:");
    scanf("%d",&n);
    int a[n];
    printf("\nEnter elements:");
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    printf("\nEnter index :");
    scanf("%d",&pos);
    printf("\nEnter value:");
    scanf("%d",&val);
    for(i=n-1;i>pos-1;i--)
    {
        a[i+1]=a[i];
    }
    a[pos-1]=val;
    for(i=0;i<=n;i++)
        printf("%d",a[i]);
    return 0;
}
