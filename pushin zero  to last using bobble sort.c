#include<stdio.h>
int main()
{
    int arr[9]={8,5,0,0,4,0,9,0,6};
    int n=9;
    for(int i=0;i<n-1;i++){
            for(int j=0;j<n-i;j++){
               if(arr[j]==0){
                int temp=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;
            }
            }}
    printf("After pushing the zero at the end:");
    for(int i=0;i<n;i++)
        printf("%d ",arr[i]);
    return 0;
}
