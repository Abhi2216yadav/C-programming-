#include<stdio.h>
int main()
{
    int n,i,j;
    printf("Enter size of array :");
    scanf("%d",&n);
    int arr[n];
    printf("Enter Array elements:");
    for(i=0;i<n;i++)
        scanf("%d",&arr[i]);
    for(i=1;i<n;i++){
        int j=i;
        while(arr[j]<arr[j-1] && j>=1){
            int temp=arr[j-1];
            arr[j-1]=arr[j];
            arr[j]=temp;
            j--;
        }
    }
    int sum1=0,sum2=0;
    for(i=0;i<n;i++)
        sum1=(sum1*10)+arr[i];
    for(j=n-1;j>0;j--){
        if(arr[j-1]!=arr[j]){
        int temp=arr[j];
        arr[j]=arr[j-1];
        arr[j-1]=temp;
         break;}
    }
    for(i=0;i<n;i++)
        sum2=(sum2*10)+arr[i];
    printf("First smallest number=%d\nSecond smallest number=%d",sum1,sum2);

    return 0;
}
