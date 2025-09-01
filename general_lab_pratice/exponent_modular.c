#include <stdio.h>

int main() {

  int x, n, M;
  printf("Enter x n M: ");
  scanf("%d %d %d", &x, &n, &M);

  int result = 1;
  for (int i = 0; i < x; i++) {
    result = (result * n) % M;
  }
  printf("Exponent mod = %d\n", result);
}
