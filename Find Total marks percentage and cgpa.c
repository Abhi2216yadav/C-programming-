#include<stdio.h>
int main()
{
    int a,b,c, total;
    float per ;
    printf(" \nEnter your Phy Math and Elec marks :" );
    scanf("%d%d%d",&a,&b,&c );
    total=a+b+c ;
    per=total/3;
    printf("\nTotal marks =%d and Your percentage=%f",total,per);
    return 0;


}
