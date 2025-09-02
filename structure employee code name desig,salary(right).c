#include<stdio.h>
struct employee
{
 int emp_Code;
 char emp_name[50];
 char desig[50];
 float salary;
};
int main()
{
    stuct employee a;
    printf("\nEnter employee code:");
    scanf("%d",&a.emp_code);
    printf("\nEnter employee Name:");
    getchar();
    fgets(a.emp_name,sizeof(a.emp_name),stdin);
    printf("\nEnter designation:");
    gets(a desig);
    printf("\nEnter salary:");
    scanf("%f",&a salary);
    printf("\nCode=%d",a emp_code);
    printf("\nName=%s",a emp_name);
    printf("\nDesignation=%f",a desig);
    printf("\nSalary=%f",a salary);
    return 0;
}
