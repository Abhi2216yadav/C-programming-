#include<stdio.h>
int main()
{
    int x,y,z;
    printf("\nEnter three numbers :");
    scanf("%d%d%d",&x,&y,&z);
    if(x>=y&&x<=z||x<=y&&x>=z)
        printf("\nThe second larger number %d:",x);
    else if(y>=x&&y<=z||y<=x&&y>=z)
        printf("\nThe second larger number %d:",y);
    else
        printf("\nThe second larger number %d:",z);
    return 0;
}
