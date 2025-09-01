#include <stdio.h>

int power(int,int);

int main() { printf("2 power 3 = %d\n", power(2, 3)); }

int power(int x, int n) {
  int result = 1;

  for (int i = 0; i < n; i++) {
    result *= x;
  }

  return result;
}
