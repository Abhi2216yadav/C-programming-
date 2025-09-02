#include<stdio.h>
int main()
{
    FILE*fp;
    fp=fopen("file.txt","w");
    fprintf(fp,"Hellow in the world of file handling:");
    printf("File created successfully:");
    fclose();
    return 0;
}