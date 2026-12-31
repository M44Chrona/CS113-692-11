#include <stdio.h>
#include <stdlib.h>

int decimalToBinary(int n) {
    if (n == 0)
        return 0;

    decimalToBinary(n / 2);

    printf("%d", n % 2);
}

int main() {
    char input_n[10];
    int n;

    fgets(input_n, 10, stdin);

    n = atoi(input_n);

    if (n == 0) {
        printf("0");
    } else {
        decimalToBinary(n);
    }

    printf("\n");

    return 0;
}