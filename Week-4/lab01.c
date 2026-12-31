#include <stdio.h>
#include <stdlib.h>

int main()
{
    char x_str[10];
    int x;

    fgets(x_str, 10, stdin);
    x = atoi(x_str);

    printf("Binary number of %d is ", x);

    for (int i = 3; i >= 0; i--) {
        printf("%d", (x >> i) & 1);
    }

    printf(".\n");
}