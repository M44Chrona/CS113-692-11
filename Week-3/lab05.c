#include <stdio.h>
#include <stdlib.h>

int main() {
    char n_str[4];
    int n;

    fgets(n_str, 5, stdin);
    n = atoi(n_str);

    if (n < 1 || n > 26) {
        printf("-\n");
    } else {

        for (int i = n; i >= 1; i--) {
            printf("%c", 'a' + i - 1);

            if (i != 1) {
                printf("-");
            }
        }

        for (int i = 2; i <= n; i++) {
            printf("-%c", 'a' + i - 1);
        }

        printf("\n");
    }

    return 0;
}