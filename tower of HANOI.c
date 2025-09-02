#include<stdio.h>
#include<math.h>
void tower(int n,char s,char h,char d)
{
    if(n==0) return;
    tower(n-1,s,d,h);
    printf("%c -> %c\n",s,d);
    tower(n-1,h,s,d);
    return;
}
int main()
{
    int n;
    printf("Enter number:");
    scanf("%d",&n);
    int ways=pow(2,n)-1;
    printf("\nThe number of steps : %d\n",ways);
    tower(n,'A','B','C');
    return 0;
}
