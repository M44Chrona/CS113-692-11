#include <stdio.h>
#include <stdlib.h>

int main() {
    char a_str[12], b_str[12];
    long long a, b;
    long long x, y, gcd, lcm;

    fgets(a_str, 12, stdin);
    a = atoll(a_str);
    fgets(b_str, 12, stdin);
    b = atoll(b_str);

    x = a;
    y = b;

    while (y != 0) {
        long long temp = y;
        y = x % y;
        x = temp;
    }

    gcd = x;

    lcm = (a / gcd) * b;

    printf("GCD: %lld\n", gcd);
    printf("LCM: %lld\n", lcm);

    return 0;
}