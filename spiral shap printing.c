#include<stdio.h>
int main()
{
    int r,c,i,j;
    printf("Enter number of rows and coloums:");
    scanf("%d%d",&r,&c);
    int a[r][c];
    printf("\nEnter Array elements:\n");
    for(i=0;i<r;i++){
        for(j=0;j<c;j++)
            scanf("%d",&a[i][j]);
    }
    int minr=0,maxr=r-1,maxc=c-1,minc=0;
    int total=r*c,count=0;
    printf("\nSpiral matrix is:\n");
    while(count<total){
        //print minr
        for(i=minc;i<=maxc && count<total;i++){
            printf("%d ",a[minr][i]);
            count++;
        }minr++;//print maxc
        for(i=minr;i<=maxr && count<total;i++){
            printf("%d ",a[i][maxc]);
            count++;
        }maxc--;//print maxr
        for(i=maxc;i>=minc && count<total;i--){
            printf("%d ",a[maxr][i]);
            count++;
        }maxr--;//print minc
        for(i=maxr;i>=minr && count<total;i--){
            printf("%d ",a[i][minc]);
            count++;
        }minc++;
    }
    return 0;
}
/*output:
Enter number of rows and coloums:4 5

Enter Array elements:
1 2 3 4 5
6 7 8 9 10
11 12 13 14 15
16 17 18 19 20

Spiral matrix is:
1 2 3 4 5 10 15 20 19 18 17 16 11 6 7 8 9 14 13 12
Process returned 0 (0x0)   execution time : 34.055 s
Press any key to continue.
*/
