#include<stdio.h>
int main()
{
    int i,a[10],*p;
    for(i=0;i<10;i++)
        {printf("\nEnter number:");
        scanf("%d",&a[i]);
}
p=&a[0];
for(i=0;i<10;i++)
    printf("\n%d",*(p+i));
    return 0;
}
