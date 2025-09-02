#include<stdio.h>
#include<string.h>
int main()
{
    char a[100];
    int vowel=0,cons=0,space=0,simbles=0,i;
    printf("Enter any string:");
    gets(a);
    for(i=0;i<strlen(a);i++){
        if(isalpha(a[i])){
        if(strchr("AEIOUaeiou",a[i])){
            vowel++;
           }
        else
            cons++;
        }
       else if(a[i]==' ')
            space++;
        else
            simbles++;
    }
    printf("Vowel=%d\nConstant=%d\nSpace=%d\nSimbles=%d",vowel,cons,space,simbles);
    return 0;
}
