#include <stdio.h>

int isPalindrome(int num) {
    int reversed = 0, original = num, digit;

    while (num > 0) {
        digit = num % 10;
        reversed = reversed * 10 + digit;
        num /= 10;
    }

    return (original == reversed);  // Return 1 if palindrome, else 0
}

int main() {
    int n, i, num;

    printf("\nEnter size of array: ");
    scanf("%d", &n);

    int a1[100];

    // Input elements
    for (i = 0; i < n; i++) {
        printf("\nEnter element %d: ", i + 1);
        scanf("%d", &a1[i]);
    }

    // Checking each number in the array
    printf("\nPalindrome numbers in the array: ");
    int found = 0;
    for (i = 0; i < n; i++) {
        if (isPalindrome(a1[i])) {
            printf("%d ", a1[i]);
            found = 1;
        }
    }

    if (!found)
        printf("None");

    return 0;
}
