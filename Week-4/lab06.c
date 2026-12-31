#include <stdio.h>
#include <stdlib.h>

int main() {
    char input_n[6];
    int i, j, n;

    fgets(input_n, 6, stdin);

    n = atoi(input_n);

    for (i = 1; i <= n; i++) {
        for (j = 1; j <= i; j++) {
            printf("*");
        }
        printf("\n");
    }

    for (i = n - 1; i >= 1; i--) {
        for (j = 1; j <= i; j++) {
            printf("*");
        }
        printf("\n");
    }

    return 0;
}