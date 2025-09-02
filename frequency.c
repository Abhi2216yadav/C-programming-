#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    int freq[256] = {0}; // Array to store frequency of all ASCII characters

    printf("Enter any string: ");
    fgets(str, sizeof(str), stdin);  // safer than gets()

    // Remove newline character from fgets input
    str[strcspn(str, "\n")] = '\0';

    // Count frequency of each character
    for (int i = 0; str[i] != '\0'; i++) {
        freq[(unsigned char)str[i]]++;
    }

    // Display frequencies
    printf("Character Frequencies:\n");
    for (int i = 0; i < 256; i++) {
        if (freq[i] != 0) {
            printf("'%c' = %d\n", i, freq[i]);
        }
    }

    return 0;
}

