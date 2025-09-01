#include <stdio.h>

int main() {
  printf("Enter your num: ");
  int num;
  scanf("%d", &num);

  int reverse_num = 0;
  int copy_num = num;

  while (copy_num > 0) {
    int digit = copy_num % 10;
    reverse_num += digit;
    reverse_num *= 10;
    copy_num /= 10;
  }
  reverse_num /= 10;
  printf("reversed num = %d\n", reverse_num);
}
