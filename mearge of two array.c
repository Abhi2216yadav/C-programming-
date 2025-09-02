#include<stdio.h>
void increase(int arr[],int n)
{
    for(int i=0;i<n-1;i++){
        for(int j=i+1;j<n;j++){
                int temp=0;
            if(arr[i]<arr[j]){
             temp=arr[i];
            arr[i]=arr[j];
            arr[j]=temp;}}}
return;
}
int main()
{
    int n,i;
    printf("Enter size of array for both Array:");
    scanf("%d",&n);
    int arr1[n],arr2[n];
    printf("Enter first array elements:");
    for(i=0;i<n;i++)
        scanf("%d",&arr1[i]);
    printf("Enter second array elements:");
    for(i=0;i<n;i++)
        scanf("%d",&arr2[i]);
    increase(arr1,n);
    increase(arr2,n);
    printf("Decreasing order of both array is: ");
    for(i=0;i<n;i++)
        printf("%d %d ",arr1[i],arr2[i]);
    return 0;
}
/*Enter size of array for both Array:5
Enter first array elements:3 5 2 1 4
Enter second array elements:4 2 1 5 3
Decreasing order of both array is: 5 5 4 4 3 3 2 2 1 1
Process returned 0 (0x0)   execution time : 26.059 s
Press any key to continue.*/
