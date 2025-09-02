#include<stdio.h>
int main()
{
    int a[10],i,freq=0,key;
    for(i=0;i<10;i++)
    {
        printf("\n enter number=");
        scanf("%d",&a[i]);
    }
    printf("\n Enter number to find freq=");
    scanf("%d",&key);
    for(i=0;i<10;i++)
    if(a[i ]==key)
    freq++;
    printf("\n freq of %d is %d",key,freq);
    return 0;
}
