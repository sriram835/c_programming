#include <stdio.h>

int gcd(int, int);

int main() { printf("%d\n", gcd(2, 15)); }

int gcd(int a, int b) {

  int temp_a = a;
  int temp_b = b;

  while (temp_b != 0) {
    int temp = temp_a;
    temp_a = temp_b;
    temp_b = temp % temp_b;
  }
  return temp_a;
}
