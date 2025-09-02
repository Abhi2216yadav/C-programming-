#include<stdio.h>
typedef struct books
{
    char name[20];
    char author[20];
    float price;
}books;
int main()
{
    books b1={"Lets C","Yashvant",1299.99};
    books b2={"Mathematics","KDAs",789.02};
    printf("Book name =%s\n",b1.name);
    printf("Book Author name =%s\n",b1.author);
    printf("Book price=%f\n",b1.price);
    printf("Book name =%s\n",b2.name);
    printf("Book Author name =%s\n",b2.author);
    printf("Book price=%f\n",b2.price);
    return 0;
}
