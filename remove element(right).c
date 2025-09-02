#include<stdio.h>
#include<string.h>
int main()
{
    int a[10],i,j,index,key;
    for(i=0;i<10;i++)
    {
        printf("\n Enter number:");
        scanf("%d",&a[i]);
    }
    printf("\nEnter element to remove from the list:");
    scanf("%d",&key);
        index=9;
        for(i=0;i<10;i++)
        {
            if(a[i]==key)
            {
                for(j=i+1;j<=index;j++)
                    a[j-1]=a[j];
                j--;
                index--;
            }
        }
        printf("\n Array after removing %dis:",key);
        for(i=0;i<index;i++)
            printf("\n%d",a[i]);
        return 0;
}
