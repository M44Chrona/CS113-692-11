#include <stdio.h>
#include <stdlib.h>

int main()
{
    char sticker_str[10], price_str[20];
    int sticker, discount;
    float price, net_price;

    fgets(sticker_str, 10, stdin);
    fgets(price_str, 20, stdin);

    sticker = atoi(sticker_str);
    price = atof(price_str);

    if (sticker >= 9) {
        discount = 40;
        sticker -= 9;
        net_price = price * 0.6;
    } else if (sticker >= 6) {
        discount = 30;
        sticker -= 6;
        net_price = price * 0.7;
    } else if (sticker >= 3) {
        discount = 20;
        sticker -= 3;
        net_price = price * 0.8;
    } else if (sticker >= 2) {
        discount = 15;
        sticker -= 2;
        net_price = price * 0.85;
    } else if (sticker >= 1) {
        discount = 10;
        sticker -= 1;
        net_price = price * 0.9;
    } else {
        discount = 0;
        net_price = price;
    }

    printf("You get %d percents discount.\n", discount);
    printf("Total amount due is %.2f Baht.\n", net_price);
    printf("And you have %d stickers left.\n", sticker);
}