#include<stdio.h>
int main()
{
 int i,j=1,n=1;
 printf("\nEnter number of rows:");
 scanf("%d",&n);
 while(n>0)
   {
     printf("\n");
 i=1;
 while(i<=n)
 {
     printf("%d",j);
     i++;
 }
 n=n-1;j=j+1;
}
return 0;
}
