#include<stdio.h>
int main()
{
    float amut,dis;
    printf("Enter Your amount:");
    scanf("%f",&amut);
    if(amut>=2000)
        dis=amut*0.20;
    else if(amut>=1000)
         dis=amut*0.15;
    else if(amut>=500)
         dis=amut*0.10;
    else
         dis=0.0;
        printf("Your Total amount: %.2f\n",amut);
        printf("You got =%.2f Rupee discount on %.2f Amount\n",dis,amut);
        printf("Net payable amount =%.2f Rupee",amut-dis);
    return 0;
}
