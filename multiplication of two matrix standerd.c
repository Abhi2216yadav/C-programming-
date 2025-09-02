//delete a element at  required position in array

#include<stdio.h>
int main()
{
    int r,c,r2,c2,i,j,k;
    printf("Enter row and colom:");
    scanf("%d%d",&r,&c);
    int arr[r][c];
    printf("Enter first array elements:");
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
       scanf("%d",&arr[i][j]);
    }}
    printf("Enter row and colom:");
    scanf("%d%d",&r2,&c2);
    int arr2[r2][c2];
    printf("Enter second array elements:");
    for(i=0;i<r2;i++){
        for(j=0;j<c2;j++){
       scanf("%d",&arr2[i][j]);
    }}
    if(c!=r2)
        printf("Multiplication is not possible:");
    else{
    int arr3[r][c2];
    for(i=0;i<r;i++){
        for(j=0;j<c2;j++){
           arr3[i][j]=0;
            for(k=0;k<c2;k++)
        arr3[i][j]+=arr[i][k]*arr2[k][j];
    }}
    printf("After multiplication of two matrix :\n");
   for(i=0;i<r;i++){
        for(j=0;j<c2;j++)
       printf("%d ",arr3[i][j]);
       printf("\n");
    }}
    return 0;
}
