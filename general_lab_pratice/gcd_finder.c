#include <stdio.h>

int main() {

  int num1;
  int num2;

  printf("Enter x y: ");
  scanf("%d %d", &num1, &num2);

  int result = (num1 > num2) ? num1 : num2;

  for (; result >= 1; result--) {
    if (num1 % result == 0 && num2 % result == 0) {
      break;
    }
  }

  printf("GCD of %d and %d = %d\n", num1, num2, result);
}
