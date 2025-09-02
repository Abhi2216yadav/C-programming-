#include<stdio.h>
void fun(int x[])
{
     x[0]=120;
     x[3]=270;
    return ;
}
int main()
{
    int a[5]={1,2,4,5,3};
    printf("%d %d\n",a[0],a[3]);
    fun(a);
    printf("%d %d",a[0],a[3]);
    return 0;

}
