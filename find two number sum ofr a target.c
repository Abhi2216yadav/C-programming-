#include<stdio.h>
int main()
{
    int targ,i,j,n;
    printf("Enter size of array:");
    scanf("%d",&n);
    int arr[n];
    printf("Enter array elements:");
    for(i=0;i<n;i++)
        scanf("%d",&arr[i]);
    printf("Enter target number:");
    scanf("%d",&targ);
    for(i=0;i<n-1;i++){
        for(j=i+1;j<n;j++){
            if(arr[i]+arr[j]==targ){
                printf("Found : %d + %d = %d\n",arr[i],arr[j],targ);
                break;
    }}}
    return 0;
}
