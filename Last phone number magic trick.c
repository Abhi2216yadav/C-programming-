#include<stdio.h>
int main()
{
    int  n;
    printf(" Enter your last one digit of your phone number :");
    scanf("%d",&n);
    switch( n)
{
    case 0 :
    printf("You are Handsome  :  ");
    break ;
    case 1:
    printf("You are Smart:  ");
    break ;
    case  2:
    printf("You are  Intelligent:  ");
    break ;
    case  3:
    printf("You are  Great:  ");
    break ;
    case 4:
    printf("You are  Wise:  ");
    break ;
    case 5:
    printf("You are  Cute:  ");
    break ;
    case 6:
    printf("You are a Teacher  :  ");
    break ;
    case 7:
    printf("You are  an Engineer:  ");
    break ;
    case 8:
    printf("You are  Amazing:  ");
    break ;
    case 9:
    printf("You are  Beautiful :  ");
    break ;
    default:
        printf("  Invaileded :  ");
        break;}
        return 0;

}
