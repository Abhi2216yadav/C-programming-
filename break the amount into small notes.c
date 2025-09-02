#include<stdio.h>
int main()
{
    int amount,a,b,c,d,e,f,g;
    printf("\nEnter amount :");
    scanf("%d",&amount);
    a=amount/100;
    printf("\n %d Notes of 100.00 ",a);
    b=(amount%100)/50;
    printf("\n %d Notes of 50.00",b);
    c=((amount%100)%50)/20;
    printf("\n %d Notes of 20.00",c);
    d=(((amount%100)%50)%20)/10;
    printf("\n %d Notes of 10.00",d);
    e=((((amount%100)%50)%20)%10)/5;
    printf("\n %d Notes of 5.00",e);
    f=(((((amount%100)%50)%20)%10)%5)/2;
    printf("\n %d Notes of 2.00",f);
    g=((((((amount%100)%50)%20)%10)%5)%2)/1;
    printf("\n %d Notes of 1.00",g);
    return 0;
}
