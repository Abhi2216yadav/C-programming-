#include<stdio.h>
int main()
{
    int  i,fac=1;
    printf("\nEnter no: ");
    scanf("%d",&i );
    while(i>=1)
    {
        fac=fac*i;
        i-- ;
    }
    printf("\nFac =%d ",fac);
    return 0;

}
