#include<stdio.h>
int main()
{
int a[3][3],b[3][3],i,j,flag=0;
printf("\nEnter value for the first matrix:");
for(i=0;i<3;i++)
for(j=0;j<3;j++)
{
printf("\nEnter value for 2D array:");
scanf("%d",&a[i][j]);
}
printf("\nEnter value for the second matrix:");
for(i=0;i<3;i++)
for(j=0;j<3;j++)
{
printf("\nEnter value for 2D array:");
scanf("%d",&b[i][j]);
}
printf("\nFirst matrix is:");
for(i=0;i<3;i++)
{
printf("\n");
for(j=0;j<3;j++)
printf("%d\t",a[i][j]);
}
printf("\nSecond matrix is:");
for(i=0;i<3;i++)
{
printf("\n");
for(j=0;j<3;j++)
printf("%d\t",b[i][j]);
}
for(i=0;i<3;i++)
for(j=0;j<3;j++)
{
if(a[i][j]!=b[i][j])
flag=1;
}
if(flag==0)
printf("\nThe Matrix is identical:");
else
printf("\nThe Matrix is not identical:");
return 0;
}
