#include<stdio.h>
#include<limits.h>
int main()
{
    int r,c,i,j,l,m,p,q;
    printf("Enter number of rows and colum:");
    scanf("%d%d",&r,&c);
    int arr[r][c];
    printf("\nEnter all Elements of 2D Array:");
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            scanf("%d",&arr[i][j]);
        }
    }
    int max=INT_MIN,min=INT_MAX;
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            if(max<arr[i][j]){
                max=arr[i][j];
                l=i;
                m=j;}
            if(min>arr[i][j]){
                min=arr[i][j];
                p=i ;
                q=j;}
        }
    }
    printf("\nArray is:\n");
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
                printf("%d\t",arr[i][j]);
        }
        printf("\n");
    }
    printf("\nThe Max val is=%d\nThe Min value=%d",max,min);
    printf("\nThe Max val inddex is=(%d,%d)\nThe Min value index=(%d,%d)",l,m,p,q);
    return 0;
}
