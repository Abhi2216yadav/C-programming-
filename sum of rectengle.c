#include<stdio.h>
int main()
{
    int r,c,sum=0,i,j;
    printf("Enter number of rows and coloum:");
    scanf("%d%d",&r,&c);
    int arr[r][c];
    printf("\nEnter all Elements of 2D Array:");
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            scanf("%d",&arr[i][j]);
        }
    }
    printf("\nArray is:\n");
     for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            printf("%d  ",arr[i][j]);
        }
        printf("\n");
    }
    for(i=0;i<r-1;i++){
        for(j=1;j<c;j++){
            sum+=arr[i][j];
        }
    }
    printf("\nSum of the Rectangle=%d",sum);
    return 0;
}
