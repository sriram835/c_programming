#include <stdio.h>

int main() {
  int base, power;
  printf("Enter base power: ");
  scanf("%d %d", &base, &power);

  int result = 1;

  for (int i = 1; i <= power; i++) {
    result *= base;
  }

  printf("%d power of %d = %d\n", base, power, result);
}
