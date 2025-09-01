#include <stdio.h>

int main() {
  printf("Enter number: ");
  int num;
  scanf("%d", &num);

  int result = 1;

  for (int i = 1; i <= num; i++) {
    result *= i;
  }

  printf("Factorial of %d = %d\n", num, result);
}
