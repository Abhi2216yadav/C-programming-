//abhay yadav is a good boy and he is also a great student .
#include<stdio.h>
#include<string.h>
int main()
{
    char a[100];
    int flag=0,i=0;
    printf("Enter any string :");
    gets(a);
   // for(int i=0;a[i]!='\0';i++)
 while(a[i]!='\0'){
    i++;
 }
    for(int k=0,j=i-1;k<j;k++,j--){
        if(a[k]!=a[j]){
            flag=1;
            break;
        }
    }
    if(flag=0)
        printf("Enter string is palindrome ");
    else
        printf("Enter string is not palindrom");
    return 0;
}
