#include<stdio.h>
void arrayadd(int[],int);
int main()
{
    int a[100],size,i;
    printf("\nEnter The size of Array:");
    scanf("%d",&size);
    for(i=0;i<size;i++)
    {
        printf("\nEnter array element:");
        scanf("%d",&a[i]);
    }
    arrayadd(a,size);
    return 0;
}
void arrayadd(int a[], int size)
{
    int i,sum=0;
    for(i=0;i<size;i++)
        sum=sum+a[i];
    printf("\n sum of the array is =%d",sum);
}
