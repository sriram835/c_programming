#include <stdio.h>

int main() {
  printf("Enter amount: ");

  int amount;
  scanf("%d", &amount);

  printf("Number of 100s = %d\n", amount / 100);
  amount = amount % 100;
  printf("Number of 50s = %d\n", amount / 50);
  amount = amount % 50;
  printf("Number of 10s = %d\n", amount / 10);
}
