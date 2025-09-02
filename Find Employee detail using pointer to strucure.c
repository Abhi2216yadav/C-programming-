#include<stdio.h>
struct employee
{
    int code;
    char name[50];
    float salary;
};
void display(struct employee *);
int main()
{
    struct employee aa;
    printf("\nEnter employee code:");
    scanf("%d",&aa.code);
    printf("\nEnter employee name:");
    scanf("%s",&aa.name);
    printf("\nEnter employee salary:");
    scanf("%f",&aa.salary);
    display(&aa);
    return 0;
}
void display(struct employee *aa)
{
    printf("\nCode=%d",aa->code);
    printf("\nName=%s",aa->name);
    printf("\nSalary=%f",aa->salary);
}
