#include<stdio.h>
int main()
{
    int m,h;
    printf("\nEnter time in min:");
    scanf("%d",&m);
    printf("\nTotal time=%dHour and %d Minutes",(m/60),(m%60));

    return 0;
}
