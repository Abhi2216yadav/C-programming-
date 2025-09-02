#include<stdio.h>
int main()
{
    int marks[3],i;
    for(i=0;i<3;i++)
    {
        printf("\nEnter %d marks =",i+1);
        scanf("%d",&marks[i]);

    }
    printf("\n%p",marks[2]);

    return 0;
}
