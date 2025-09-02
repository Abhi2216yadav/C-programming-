#include<stdio.h>
int main()
{
   int i,j,p,q,n;
   printf("\nEnter number of rows to prints Floyd's Triangle:");
   scanf("%d",&n);
   for(i=1;i<=n;i++)
   {
       if(i%2==0)
       {
           p=1;
           q=0;
       }
       else
       {
           q=1;
           p=0;
       }
       for(j=1;j<=i;j++)
       {
           if(j%2==0)
            printf("%d",p);
           else
            printf("%d",q);
       }
       printf("\n");
   }
    return 0;
}
