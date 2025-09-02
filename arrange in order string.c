 //Write a C program to read a set of strings and sort them in alphabetical order.

#include <stdio.h>
#include <string.h>

#define MAX 100  // Maximum number of strings
#define LEN 100  // Maximum length of each string

int main() {
    int n, i, j;
    char str[MAX][LEN], temp[LEN];

    // Get the number of strings
    printf("Enter the number of strings: ");
    scanf("%d", &n);
    getchar();  // To consume the newline character after scanf

    // Read strings from the user
    printf("Enter %d strings:\n", n);
    for (i = 0; i < n; i++) {
        fgets(str[i], LEN, stdin);
        str[i][strcspn(str[i], "\n")] = '\0';  // Remove newline character
    }

    // Sorting using Bubble Sort
    for (i = 0; i < n - 1; i++) {
        for (j = i + 1; j < n; j++) {
            if (strcmp(str[i], str[j]) > 0) {
                strcpy(temp, str[i]);
                strcpy(str[i], str[j]);
                strcpy(str[j], temp);
            }
        }
    }

    // Display sorted strings
    printf("\nSorted strings:\n");
    for (i = 0; i < n; i++) {
        printf("%s\n", str[i]);
    }

    return 0;
}
