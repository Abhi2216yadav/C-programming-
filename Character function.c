#include<stdio.h>
#include<ctype.h>
int main()
{
    char ch;
    printf("\nEnter an alphabet:");
    scanf(%c),&ch);
    if(isalpha(ch))
        printf("\nThe character is an alphabet:");
    else
        printf("\nThe character is not an alphabet:");
    if(isdigit(ch))
        printf("\nThe character is a Digit:");
    else
        printf("\nThe character is not a Digit:");
    if(isalnum(ch))
        printf("\nThe character is either an alphabet or a Digit:");
    else
        printf("\nThe character is neither an alphabet not a Digit:");
    if(isspace(ch))
        printf("\nThe character is a Space:");
    else
        printf("\nThe character is not a Space:");
    if(islower(ch))
        printf("\nThe character is a Lower case alphabet:");
    else
        printf("\nThe character is not a Lower case alphabet:");
    if(isupper(ch))
        printf("\nThe character is a Upper case alphabet:");
    else
        printf("\nThe character is not a Upper case alphabet:");
    printf("\nThe character in lower case=%c",tolower(ch));
    printf("\nThe character in Upper case=%c",toupper(ch));
    return 0;
}
