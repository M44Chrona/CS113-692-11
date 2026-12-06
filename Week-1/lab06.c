#include <stdio.h>

int main()
{
  int amount = 98;

  int money50 = amount / 50;
  int money20 = (amount - money50 * 50) / 20;
  int money5 = (amount - money50 * 50 - money20 * 20) / 5;
  int money1 = amount - money50 * 50 - money20 * 20 - money5 * 5;

  printf("1: %d\n5: %d\n20: %d\n50: %d\n", money1, money5, money20, money50);

  return 0;
}