#include<stdio.h>
int main()
{
int a[3][3],i,j;
for(i=0;i<3;i++)
for(j=0;j<3;j++)
{
printf("\n Enter value for 2D array:");
scanf("%d",&a[i][j]);
}
printf("\n2D Array Elements are:");
for(i=0;i<3;i++)
{
printf("\n");
for(j=0;j<3;j++)
printf("%d\t",a[i][j]);
}
printf("\nThe left Diagonal Elements are:");
for(i=0;i<3;i++)
for(j=0;j<3;j++)
{
if(i==j)
printf("%d\t",a[i][j]);
}
printf("\nThe Right Diagonal Elements are:");
for(i=0;i<3;i++)
for(j=0;j<3;j++)
{
if(i+j==2)
printf("%d\t",a[i][j]);
}
return 0;
}
