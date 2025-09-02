#include<stdio.h>
int main()
{
    int n,sum =0;
    printf("Enter size of array:");
    scanf("%d",&n);
    int arr[n];
    printf("Enter array elements :");
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    for(int i=0;i<n;i++){
        sum+=arr[i];
    }
    float avg=(float)sum/n;
    printf("\nSum of numbers=%d",sum);
    printf("\nAverage of numbers = %f",avg);
    return 0;
}
