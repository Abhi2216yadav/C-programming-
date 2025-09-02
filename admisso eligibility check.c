#include<stdio.h>
int main()
{
    int m,p,c,r;
    char a[50];
    float d;
    printf("\nEnter your roll no. :");
    scanf("%d",&r);
    printf("\nEnter your name:");
    scanf("%s",&a);
    printf("\nEnter your marks :");
    scanf("%d%d%d",&m,&p,&c);
    printf("\nRoll No =%d\nName of Student=%s",r,a);
    printf("\nMarks in Math=%d\nMarks in Physics=%d\nMarks in CSE=%d",m,p,c);
    d=m+p+c;
    printf("\nTotal marks=%d",m+p+c);
    printf("\nPercentage=%f",d/3);
    if(d>=60)
        printf("\nFirst Division.");
    else if(d<60&&d>=48)
        printf("\nSecond Division.");
    else if(d<48&&d>=36)
        printf("\nPass.");
    else
        printf("\Fail.");
    return 0;
}
