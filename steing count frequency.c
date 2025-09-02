#include<stdio.h>
int main()
{
    char str[100];
    int freq[256]={0};//array to store freq of char
    printf("Enter any String:");
    gets(str);
    int i;
    for(i=0;str[i]!=0;i++){
        freq[(int)str[i]]++;//count frequency;
    }//print freq
printf("Character frequencies:\n");
for(i=0;i<256;i++){
    if(freq[i]!=0){
        printf("'%c' =%d\n",i,freq[i]);
    }
}
return 0;
}
