#include<stdio.h>
int main ()
{
    int a,b,c;
    printf("enter three number");
    scanf("%d%d%d",&a&b&c);
    if(a>b&a>c )
      printf("\n max number=%d  ", a );

    else(b>c&b>c)
        printf("\n max number=%d  ", b );
    else

      printf("\n max number=%d  ", c);
    return 0;
}
