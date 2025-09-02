#include <stdio.h>

int main() {
    int i, j, n, m;

    printf("\nEnter row count: ");
    scanf("%d", &n);
    printf("\nEnter column count: ");
    scanf("%d", &m);

    for (i = 1; i <= n; i++) {
        for (j = 1; j <= m; j++) {
            // Print '*' for the first row, last row, first column, or last column
            if (i == 1 || i == n || j == 1 || j == m) {
                printf("* ");
            } else {
                printf("  ");
            }
        }
        printf("\n"); // Move to the next line after each row
    }

    return 0;
}
