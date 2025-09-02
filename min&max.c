#include<stdio.h>
int main()
{
    int a[10],i,max,min;
    for(i=0;i<10;i++)
    {
        printf("\nEnter number :");
        scanf("%d",&a[i]);
    }
    max=a[0];
    for(i=0;i<10;i++)
    {
        if(a[i]>max)
            max=a[i];
    }
            printf("\nMax value is %d",max);

    min=a[0];
    for(i=0;i<10;i++)
    {
        if(a[i]<min)
            min=a[i];
    }
           printf("\nMin Number is=%d",min);

    return 0;
}
