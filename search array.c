#include<stdio.h>
int main()
{
    int a[10],i,key ,pos,flag=0;
    for(i=0;i<10;i++)
    {
        printf("\nEnter no:");
        scanf("%d",&a[i]);

    }
    printf("\nEnter number to search:");
    scanf("%d",&key);
    for(i=0;i<10;i++)
    {
        if(a[i]==key)
        {
            pos=i+1;
            flag=1;
            break;
        }
    }if(flag==1)
            printf("\nNumber is found at position=%d",pos);
            else
                printf("\nNumber is not found");
    return 0;
}
