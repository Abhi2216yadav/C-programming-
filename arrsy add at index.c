#include<stdio.h>
int main()
{
    int i,n,val,pos;
    printf("\nEnter array size:");
    scanf("%d",&n);
    int a[100];
    printf("\nEnter elements:");
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    printf("\nEnter position :");
    scanf("%d",&pos);
    for(i=pos-1;i<n;i++)
    {
        a[i]=a[i+1];
    }
    for(i=0;i<n-1;i++)
        printf("%d ",a[i]);
    return 0;
}
