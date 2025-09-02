#include<stdio.h>
int main()
{
    int a[10],i,flag=0,key,pos;
    for(i=0;i<10;i++)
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
            flag=1;pos=i+1;
        break;
    }
}
 if(flag=1)
    printf("\nNumber is found at%d position",pos);
    else
        printf("\nNumber is not found at%d position",pos);
 return 0;
}
