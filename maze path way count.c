#include <stdio.h>

int maze(int cc, int cr, int er, int ec) {
    if (cc == ec && cr == er)
        return 1;

    int ways = 0;

    if (cc < ec)
        ways += maze(cc + 1, cr, er, ec);

    if (cr < er)
        ways += maze(cc, cr + 1, er, ec);

    return ways;
}

int main() {
    int r, c;
    printf("Enter number of rows and columns: ");
    scanf("%d %d", &r, &c);
    int ways = maze(1, 1, r, c);
    printf("Number of ways = %d\n", ways);
    return 0;
}
