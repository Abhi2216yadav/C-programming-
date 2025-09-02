#include<stdio.h>
int main()
{
    int n,i,j,sum1=0,sum2=0,total;
    printf("Enter array size:");
    scanf("%d",&n);
    int arr[n];
    printf("Enter array Element:");
    for(i=0;i<n;i++)
        scanf("%d",&arr[i]);
  for(i=0;i<n;i++){
    if(arr[i]%2==0)
        sum1+=arr[i];

    else
       sum2+=arr[i];
  }
  if(sum1>sum2)
  total=sum1-sum2;
  else
   total=sum2-sum1;
  printf("Subtraction of two array is:%d -%d=%d",sum1,sum2,total);
    return 0;
}

