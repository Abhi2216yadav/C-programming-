#include<stdio.h>
int main()
{
    float price,dis,netpay;
    printf("\nTell me your shopping price :");
    scanf("%f",&price);
    if(price>=50000)
        dis=(price*25)/100;
    else if(price>=25000)
        dis=(price*20)/100;
    else if(price>=15000)
        dis=(price*15)/100;
    else if(price>=10000)
        dis=(price*10)/100;
    else if(price>=5000)
        dis=(price*5)/100;
    else
        dis=(price*2)/100;
    netpay=price-dis;
    printf("\nYour item dis price is=%f ",dis);
    printf("\nYour Netpayment is =%f",netpay);
    return 0;
}
