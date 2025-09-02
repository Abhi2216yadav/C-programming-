#include<stdio.h>
int main()
{
    FILE*fp;
    fp=fopen("file2.text","w");//opening file
    fprintf(fp,"Hello in the world of file handling.");//writing data into a file
    printf("file Created successfully.");
    fclose(fp);
 return 0;   
}
