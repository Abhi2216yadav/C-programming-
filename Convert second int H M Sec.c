#include<stdio.h>
int main()
{
    int sec,H,M,S;
    printf("\nEnter value of second :");
    scanf("%d",&sec);
    H=sec/3600;
    M=(sec%3600)/60;
    S=((sec%3600)%60)/1;
    printf("\n H:M:S = %d:%d:%d",H,M,S);
    return 0;
}
