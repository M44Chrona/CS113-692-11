#include <stdio.h>
#include <stdlib.h>
#define scanf "You should not use scanf in this exercise"

int main() {
    char x_str[10], y_str[10], z_str[10];
    int x, y, z;

    fgets(x_str, 10, stdin);
    fgets(y_str, 10, stdin);
    fgets(z_str, 10, stdin);

    x = atoi(x_str);
    y = atoi(y_str);
    z = atoi(z_str);

    if (x <= 0 || y <= 0 || z <= 0 || x + y <= z || x + z <= y || y + z <= x) {
        printf("invalid");
    } else if (x == y && x == z) {
        printf("equilateral");
    } else if (x == y || x == z || y == z) {
        printf("isosceles");
    } else {
        printf("scalene");
    }

    return 0;
}