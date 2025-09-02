#include<stdio.h>
int main()
{
    int dis;
    float lit,average;
    printf("\nEnter Total distance :");
    scanf("%d",&dis);
    printf("\nEnter  Total Oil in liters :");
    scanf("%f",&lit);
    average=dis/lit;
    printf("\nThe Average consumption(km/lit)=%f",average);
    return 0;
}
