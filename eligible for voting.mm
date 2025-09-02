#include<stdio.h>
int main()
{
    int age;
    printf("\nEnter age  : ");
    scanf("%d",&age);
    if(age>=18)
    printf("\n Eligible for voting"  );
    else
     printf("\n not Eligible for voting"  );
    return 0;
}
