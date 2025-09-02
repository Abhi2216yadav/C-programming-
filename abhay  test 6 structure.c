#include <stdio.h>

struct employee {
    int emp_Code;
    char emp_name[50];
    char desig[50];
    float salary;
};

int main() {
    struct employee a;
    printf("\nEnter employee code: ");
    scanf("%d", &a.emp_Code);

    printf("\nEnter employee Name: ");
    getchar();  // To consume the newline character left by scanf
    fgets(a.emp_name, sizeof(a.emp_name), stdin);

    printf("\nEnter designation: ");
    fgets(a.desig, sizeof(a.desig), stdin);

    printf("\nEnter salary: ");
    scanf("%f", &a.salary);

    printf("\nCode = %d", a.emp_Code);
    printf("\nName = %s", a.emp_name);
    printf("\nDesignation = %s", a.desig);
    printf("\nSalary = %.2f", a.salary);

    return 0;
}
