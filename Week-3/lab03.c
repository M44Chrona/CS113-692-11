#include <stdio.h>
#include <stdlib.h>

int main() {
    char a_str[12], b_str[12];
    int a, b;
    int x, y, gcd;

    fgets(a_str, 12, stdin);
    a = atoll(a_str);
    fgets(b_str, 12, stdin);
    b = atoll(b_str);

    x = a;
    y = b;

    while (y != 0) {
        int temp = y;
        y = x % y;
        x = temp;
    }

    gcd = x;

    a = a / gcd;
    b = b / gcd;

    if (b == 1) {
        printf("= %d\n", a);
    } else {
        printf("= %d/%d\n", a, b);
    }

    return 0;
}