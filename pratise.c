#include<stdio.h>
int main()
{
    int arr[10]={10,16,64,84,110},c=0;
    for(int i=0;i<10;i++){
            c++;
        if(arr[i]==84)
            break;
    }
    printf("%d",c);
    return 0;
}
