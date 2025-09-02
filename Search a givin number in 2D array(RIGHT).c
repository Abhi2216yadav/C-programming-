#include<stdio.h>
int main()
{
int a[3][3],i,j,key;
for(i=0;i<3;i++)
for(j=0;j<3;j++)
{
printf("\nEnter value for 2D Array:");
scanf("%d",&a[i][j]);
}
printf("\n2D Array Elements are:");
for(i=0;i<3;i++)
{
printf("\n");
for(j=0;j<3;j++)
printf("%d\t",a[i][j]);
}
printf("\nEnter Number to Search:");
scanf("%d",&key);
for(i=0;i<3;i++)
for(j=0;j<3;j++)
{
if(a[i][j]==key)
{
printf("Element found at a[%d][%d] pos",i,j);
return 0;
}
}
printf("\nElement Not found:");
return 0;
}
