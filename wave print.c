#include<stdio.h>
int main()
{
    int n,i,j;
    printf("Enter number of rows:");
    scanf("%d",&n);
    int a[n][n];
    printf("\nEnter Array elements:\n");
    for(i=0;i<n;i++){
        for(j=0;j<n;j++)
            scanf("%d",&a[i][j]);
    }
    printf("\nWave print of array is:\n");
    for(j=0;j<n;j++){
        if(j%2!=0){
            for(i=n-1;i>=0;i--)

                printf("%d ",a[j][i]);
        }
        else{
            for(i=0;i<n;i++)

            printf("%d ",a[j][i]);
        }
    }
    return 0;
}
