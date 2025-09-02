#include<stdio.h>
int main ()
{
    int a,b,c;
    printf("\nenter first number=");
     scanf("%d ",&a  );
    printf("\nenter sconed number=");
     scanf("%d ",& b );
    printf("\nenter third number=");
     scanf("%d ", &c);

    if(a>b&a>c )
      printf("\n max number=%d ", a );

    else  if (b>a&&b>c)
      printf("\n max number=%d ", b );
    else

      printf("\n max number=%d  ", c);
    return 0;
}
