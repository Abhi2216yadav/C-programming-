//delete a element at  required position in array

#include<stdio.h>
int main()
{
    int r,c,i,j;
    printf("Enter row and colom:");
    scanf("%d%d",&r,&c);
    int arr[r][c],arr2[r][c],arr3[r][c];
    printf("Enter first array elements:");
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
       scanf("%d",&arr[i][j]);
    }}
    printf("Enter second array elements:");
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
       scanf("%d",&arr2[i][j]);
    }}
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
        arr3[i][j]=arr[i][j]+arr2[i][j];
    }}
    printf("After add two matrix :\n");
   for(i=0;i<r;i++){
        for(j=0;j<c;j++){
       printf("%d ",arr3[i][j]);
        }
       printf("\n");
    }
    return 0;
}
