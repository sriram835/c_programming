#include <stdio.h>

int main() {

  int num1;
  int num2;

  printf("Enter x y: ");
  scanf("%d %d", &num1, &num2);

  int result = (num1 > num2) ? num1 : num2;

  for (; result <= num1 * num2; result++) {
    if ((result % num1 == 0) && (result % num2 == 0)) {
      break;
    }
  }

  printf("LCM of %d and %d = %d\n", num1, num2, result);
}
