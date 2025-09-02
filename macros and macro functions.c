#include<stdio.h>
int main()
{
    int* ptr=(int*)malloc(100*sizeof(int));
    printf("%d\n",*ptr);// store garbage values
    float* ptr3=(float*)malloc(100*sizeof(float));
    printf("%f\n",*ptr3);//store 0.00 value
    float* ptr2=(float*) calloc(100,sizeof(int));
    printf("%f\n",*ptr2);//store 0 only
    char* ptr4=(char*) malloc(45*sizeof(char));
    printf("%d\n",*ptr4);
    printf("%c\n",*ptr4);
    char* ptr5=(char*) calloc(45,sizeof(char));
    printf("%d",*ptr5);
    printf("%c",*ptr5);
    return 0;
}
