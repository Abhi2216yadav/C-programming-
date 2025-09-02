#include<stdio.h>
struct employee
{
    int code;
    char name[50];
    float salary;
};
int main()
{
    struct employee a[10];
    int i,key,flag=0,pos;
    for(i=0;i<10;i++)
    {
        printf("\nEnter code:");
        scanf("%d",&a[i].code);
        printf("\nEnter Name:");
        scanf("%s",a[i].name);
        printf("\nEnter salary:");
        scanf("%f",&a[i].salary);
    }
    printf("\nEnter Employee code to search:");
    scanf("%d",&key);
    for(i=0;i<10;i++)
    {
        if(a[i].code==key)
        {
            flag=1;
            pos=i;
            break;
        }
    }
        if(flag==1)
    {
        printf("\nCode=%d",a[pos].code);
        printf("\nName=%s",a[pos].name);
        printf("\nSalary=%f",a[pos].salary);
    }
    else
        printf("\nSearch value is not found:");
    return 0;
}
