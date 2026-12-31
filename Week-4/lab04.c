#include <stdio.h>
#include <stdlib.h>

int main()
{
    char input_n[4];
    int n, i, j, lines, row, size;
    fgets(input_n, 4, stdin);

    n = atoi(input_n);

    if (n < 1 || n > 26) {
        printf("-");
        return 0;
    }

    size = 2 * n - 1;

    for (i = 0; i < size; i++) {
        row = i;

        if (row >= n) {
            row = size - 1 - i;
        }

        lines = 2 * (n - 1 - row);

        for (j = 0; j < lines; j++) {
            printf("-");
        }

        for (j = n - 1; j >= n - 1 - row; j--) {
            printf("%c", 'a' + j);

            if (j != n - 1 - row)
                printf("-");
        }

        for (j = n - row; j < n; j++) {
            printf("-%c", 'a' + j);
        }

        for (j = 0; j < lines; j++) {
            printf("-");
        }

        printf("\n");
    }

    return 0;
}