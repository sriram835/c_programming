#include <stdio.h>

int count_digits(int);

int main() { printf("%d\n", count_digits(234)); }

int count_digits(int n) {
  int count = 0;

  while (n > 0) {
    count++;
    n /= 10;
  }
  return count;
}
