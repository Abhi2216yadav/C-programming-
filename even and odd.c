#include<stdio.h>
int main()
{
    int a;
    printf("enter the number=" );
    scanf("%d",&a);
    if(a%2==0)
      goto even;
    else
      goto odd;
    even:
     printf("\nNumber is even");
     return 0;
     odd:
     printf("\n number is odd");
     return 0;
}
