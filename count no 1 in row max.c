#include<stdio.h>
#include<limits.h>
int main()
{
    int r,c,i,j;
    printf("Enter number of rows and colum:");
    scanf("%d%d",&r,&c);
    int arr[r][c],arr2[r];
    printf("\nEnter all Elements of 2D Array:");
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            scanf("%d",&arr[i][j]);
        }
    }
    printf("\nArray is=\n");
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            printf("%d  ",arr[i][j]);
        }
        printf("\n");
    }
    for(i=0;i<r;i++){
            int count=0;
        for(j=0;j<c;j++){
            if(arr[i][j]==1)
                count++;
        }
        arr2[i]=count;
    }
    int max=INT_MIN,min=INT_MAX,idx1,idx2;
    for(i=0;i<r;i++){
        if(max<arr2[i]){
            max=arr2[i];
            idx1=i+1;}
        if(min>arr2[i]){
            min=arr2[i];
            idx2=i+1;}
    }
    printf("\nRow %d have Maximum no of 1=%d",idx1,max);
     printf("\nRow %d have Minimum no of 1=%d",idx2,min);
}
