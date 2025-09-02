#include<stdio.h>
int main()
{
    int i, rev = 0, x;
    printf("\nEnter number to check: ");
    scanf("%d", &i);
    x = i;
    while (i > 0)
    {
        rev = (rev * 10) + i % 10;
        i = i / 10;
    }

    if (rev == x)
        printf("\nThe number is a palindrome.");
    else
        printf("\nThe number is not a palindrome.");
    return 0;
}
