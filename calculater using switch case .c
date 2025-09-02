#include<stdio.h>
int main()
{
    int a,b,n;


    printf("\nEnter two number:");
    scanf("%d %d",&a,&b);
    printf(" \n 1> Add,  \n 2> sub, \n 3> Multi ,\n 4> Div,\nYour choice :");
    scanf(" %d",&n);
    switch(n )
    {
    case  1 :
        printf("%d",a+b);
        break ;
        case   2:
        printf("%d",a -b);
        break ;
        case   3:
        printf("%d",a *b);
        break ;
        case   4:
        printf("%d",a /b);
        break ;
        default:
              printf(" Invailed");
              break ;

    }
    return 0;
}
