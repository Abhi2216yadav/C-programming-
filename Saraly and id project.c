#include<stdio.h>
int main()
{
    int ID,salary,hours;
    printf("\nEnter Your ID Number :");
    scanf("%d",&ID);
    printf("\nEnter your working hours :");
    scanf("%d",&hours);
    salary=hours*15000;
    switch(ID)
    {
        case 382:
        printf("\nYour  ID is =%d \n Your salary =%d",ID,salary);
        break;
        case 383:
        printf("\nYour  ID is %d \n Your salary =%d",ID,salary);
        break;
        case 384:
        printf("\nYour  ID is %d \n Your salary =%d",ID,salary);
        break;
        case 385:
        printf("\nYour  ID is %d \n Your salary =%d",ID,salary);
        break;
        case 386:
        printf("\nYour  ID is %d \n Your salary =%d",ID,salary);
        break;
        default:
        printf("\nYou inter wrong ID");
        break;
    }
    return 0;
}
