#include<stdio.h>
int main()
{
    int a[10],i,key,pos,flag=0;
    for (i=0;i<10;i++)
    {
        printf("\nEnter number:");
        scanf("%d",&a[i]);
    }
    printf("\nEnter number to search:");
    scanf("%d",&key);
    for(i=0;i<10;i++)
    {
        if(a[i]==key)
           {
             flag=1;
            pos=i+1;
        break;
           }
    }
    if(flag=1)
        printf("\nNumber found at%d position",pos);
    else
        printf("\nNumber not found");
    return 0;
}
