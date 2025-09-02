#include<stdio.h>
int main()
{
    int a[100],b[100],c[100],t,i,n,tep;
    printf("\nEnter size of array:");
    scanf("%d",&n);
    printf("\nEnter first array:");
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    printf("\nEnter second array");
    for(i=0;i<n;i++)
        scanf("%d",&b[i]);
    for(i=0;i<n;i++)
    {
        c[i]=a[i];
        c[i+n]=b[i];
    }
    t=2*n-1;
    printf("\nMerge two array in descending order:");
    for(i=0;i<t;i++)
    {
     if(c[i]<c[i+1])
     {
         tep=c[i+1];
         c[i+1]=c[i];
         c[i]=tep;
     }
    }
    for(i=0;i<t;i++)
        printf("%d",&c[i]);
    return 0;
}
