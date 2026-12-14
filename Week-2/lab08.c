#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#define scanf "You should not use scanf in this exercise"

int main()
{
    char size_str[3], xtra_p_str[3], xtra_c_str[3], xtra_m_str[3];
    int size, xtra_p, xtra_c, xtra_m;
    float area;
    double cost, price;
    int fixedcost = 5;
    int basecost = 2;
    float extracost = 0;

    printf("Welcome to My Pizza Shop!!\n");
    printf("~~~~~~~~~~~~~~~~~~~~~~~~~~\n");
    printf("Enter pizza size (1=s, 2=m, or 3=l): ");
    fgets(size_str, 3, stdin);
    size = atoi(size_str);
    printf("Extra pepperoni? (1=yes, 0=no): ");
    fgets(xtra_p_str, 3, stdin);
    xtra_p = atoi(xtra_p_str);
    printf("Extra cheese? (1=yes, 0=no): ");
    fgets(xtra_c_str, 3, stdin);
    xtra_c = atoi(xtra_c_str);
    printf("Extra mushroom? (1=yes, 0=no): ");
    fgets(xtra_m_str, 3, stdin);
    xtra_m = atoi(xtra_m_str);
    printf("~~~~~~~~~~~~~~~~~~~~~~~~~~\n");

    if (size == 1) {
        area = M_PI * (pow(10, 2) / 4);
    } else if (size == 2) {
        area = M_PI * (pow(16, 2) / 4);
    } else if (size == 3) {
        area = M_PI * (pow(20, 2) / 4);
    }

    if (xtra_p == 1) {
        extracost += 0.5;
    }

    if (xtra_c == 1) {
        extracost += 0.25;
    }

    if (xtra_m == 1) {
        extracost += 0.3;
    }

    cost = fixedcost + (basecost * area) + (extracost * area);
    price = cost * 1.5;
    printf("Your order costs %.2lf baht.\n", price);
    printf("Thank you.\n");
}