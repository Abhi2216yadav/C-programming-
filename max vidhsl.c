#include<stdio.h>
int main()
{



    int a,b,c;

    printf("\n Enter first number=");
    scanf ("%d ",&a );

    printf("\n Enter second number=");
    scanf ("%d ", &b );

    printf("\n Enter third number=");
    scanf ("%d " ,&c);


    if(a>b,&a>c  )
        printf("\n max no=%d ",a);
    else if(b>a&&b>c)
        printf( "\n max no=%d",b);
    else
        printf("\n max no=%d",c);
    return 0;
}
