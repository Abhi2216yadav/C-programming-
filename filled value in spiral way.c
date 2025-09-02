#include<stdio.h>
int main()
{
    int n,i,j;
    printf("Enter number of rows :");
    scanf("%d",&n);
    int a[n][n];
    int minr=0,maxr=n-1,maxc=n-1,minc=0;
    int total=n*n,count=0;
    printf("\nEnter Array elements:\n");
    while(count<total){
        //print minr
        for(i=minc;i<=maxc && count<total;i++){
            scanf("%d",&a[minr][i]);
            count++;
        }minr++;//print maxc
        for(i=minr;i<=maxr && count<total;i++){
            scanf("%d",&a[i][maxc]);
            count++;
        }maxc--;//print maxr
        for(i=maxc;i>=minc && count<total;i--){
            scanf("%d",&a[maxr][i]);
            count++;
        }maxr--;//print minc
        for(i=maxr;i>=minr && count<total;i--){
            scanf("%d",&a[i][minc]);
            count++;
        }minc++;
    }
    printf("\n After All value filled in spiral way:\n");
    for(i=0;i<n;i++){
        for(j=0;j<n;j++)
            printf("%d ",a[i][j]);
            printf("\n");
    }
    return 0;
}
