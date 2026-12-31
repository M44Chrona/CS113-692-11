#include <stdio.h>
#include <stdlib.h>

int is_prime(int x) {
    int i;

    if (x <= 1) {
        return 0;
    }

    for (i = 2; i < x; i++) {
        if (x % i == 0) {
            return 0;
        }
    }
    return 1;
}

int main() {
  char input[6];
  fgets(input, 6, stdin);

  int i, n;

  n = atoi(input);

  for (i = 2; i <= n; i++) {
      if (is_prime(i)) {
          printf("%d is a prime number.\n", i);
      }
  }

  return 0;
}