/* W
  W X
 W X Y
W X Y Z  question;
 W X Y
  W X
   W */
#include<stdio.h>
int main()
{
    int n=4,i,b,j;
    for(i=1;i<=n;i++){
        for(b=n-i+1;b>1;b--)
            printf(" ");
        char a='W';
        for(j=1;j<=i;j++){
            printf("%c ",a);
            a++;
        }
        printf("\n");
    }
    for(i=1;i<=n;i++){
        for(b=1;b<=i;b++)
            printf(" ");
        char a='W';
        for(j=n-i;j>=1;j--){
            printf("%c ",a);
            a++;
        }
        printf("\n");
    }
    return 0;
}
