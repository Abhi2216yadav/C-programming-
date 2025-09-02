#include<stdio.h>
int main()
{
    char a[20];
    printf("Enter any string:");
    gets(a);
    int k=0,i=0,temp;
    while(a[k]!='\0'){
        k++;
    }
    k--;
        while(i<k){
            temp=a[i];
            a[i]=a[k];
            a[k]=temp;
            i++;k--;
        }

    printf("After revers the string:");
    puts(a);
    return 0;
}
