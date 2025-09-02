#include<stdio.h>
void addmat(int a[][10],int b[][10],int row,int col)
{
    int c[10][10],i,j;
    for(i=0;i<row;i++)
        for(j=0;j<col;j++)
       c[i][j]=a[i][j]+b[i][j];
       for(i=0;i<row;i++)
       {
           printf("\n");
           for(j=0;j<col;j++)
            printf("%d\t",c[i][j]);
       }
}
void print(int a[][10],int row,int col){
    int i,j;
for(i=0;i<row;i++)
       {
           printf("\n");
           for(j=0;j<col;j++)
            printf("%d\t",a[i][j]);
       }
       return;
}
int main()
{
    int a[10][10],b[10][10],i,j,row,col;
    printf("\nEnter number of rows & column:");
    scanf("%d%d",&row,&col);
    printf("\nEnter first matrix elements :");
    for(i=0;i<row;i++)
    for(j=0;j<col;j++)
    {
        scanf("%d",&a[i][j]);
    }
    printf("\nEnter second matrix elements:");
    for(i=0;i<row;i++)
    for(j=0;j<col;j++)
{
   scanf("%d",&b[i][j]);
}
printf("\nFirst matrix is:\n");
print(a,row,col);
printf("\nSecond matrix is:\n");
print(b,row,col);
printf("\nAfter addition of matrix:\n");
addmat(a,b,row,col);
return 0;
}

