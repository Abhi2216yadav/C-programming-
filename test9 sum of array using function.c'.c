#include<stdio.h>
void arrayadd(int[],int);
int main()
{
    int a[100],size,i;
    printf("\nEnter size of array:");
    scanf("%d",&size);
    for(i=0;i<size;i++)
       {
           printf("\nEnter number:");
    scanf("%d",&a[i]);
       }
    arrayadd(a,size);
    return 0;
}
void arrayadd(int a[],int size)
{
    int i,sum=0;
    for(i=0;i<size;i++)
        sum=sum+a[i];
    printf("\Sum of array=%d",sum);
}
