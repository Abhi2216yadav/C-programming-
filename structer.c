#include<stdio.h>
#include<string.h>
int main()
{
    struct book{
    char name[50];
    int pages;
    float price;
    }a,b,c;
    strcpy(a.name,"Seven");
    a.pages=273;
    a.price=120.23;
    strcpy(c.name,"Abhay Yadav");
    b.pages=550;
    c.price=394.23;
    printf("%s\n",c.name);
    printf("%d\n",b.pages);
    printf("%.2f\n",c.price);
    return 0;
}
