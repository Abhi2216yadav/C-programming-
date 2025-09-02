#include<stdio.h>
void addmat(int [][10],int[][10],int,int);
int main()
{
    int a[10][10],b[10][10],i,j,row,col;
    printf("\nEnter number of row & column:");
    scanf("%d",&row,&col);
    for(i=0;i<row;i++)
        for(j=0;j<col;j++)
    {
        printf("\nEnter number:");
        scanf("%d",&a[i][j]);
    }
    for(i=0;i<row;i++)
        for(j=0;j<col;j++)
    {
        printf("\nEnter number:");
        scanf("%d",&b[i][j]);
    }
    addmat(a,b,row,col);
    return 0;
}
void addmat(int a[][10],int b[][10],int row,int col)
{
    int c[10][10],i,j;
    for(i=0;i<row;i++)
        for(j=0;j<col;j++)
        c[i][j]=a[i][j]-b[i][j];
    for(i=0;i<row;i++)
    {
        printf("\n");
        for(j=0;j<col;j++)
            printf("%d\t",c[i][j]);
    }
}
