#include<stdio.h>
int main()
{
    int n=24,i;
    for(i=0;i<=2;i++)
        printf("Right shift of %d>>%d : %d\n",n,i,n>>i);
    for(i=0;i<=2;i++)
        printf("Left shift of %d<<%d : %d\n",n,i,n<<i);
        return 0;
}
