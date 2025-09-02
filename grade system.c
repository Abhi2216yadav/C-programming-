#include<stdio.h>
int main()
{
    int marks,index;
    printf("\nEnter Your marks:");
    scanf("%d",&marks);
    index=marks/10;
    switch(index)
    {
    case 10:
        printf("\nYour grade is : 'O'");
        break;
    case 9:
        printf("\nYour grade is : 'O'");
        break;
    case 8:
        printf("\nYour grade is : 'E'");
        break;
    case 7:
        printf("\nYour grade is : 'A'");
        break;
    case 6:
        printf("\nYour grade is : 'B'");
        break;
    case 5:
        printf("\nYour grade is : 'C'");
        break;
    case 4:
        printf("\nYour grade is : 'D'");
        break;
    default:
        printf("\nYour grade is : 'F'");
        break;
    }
    return 0;
}
