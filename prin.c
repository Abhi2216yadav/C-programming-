#include <stdio.h>

int main() {
    int i,a=1,j, n;

    printf("\nEnter row count: ");
    scanf("%d", &n);
    for(i=0;i<=n;i++){
    for(j=1;j<=i;j++){

        printf("%d ",a);
        a++;}
        printf("\n");
    }
    return 0;}
