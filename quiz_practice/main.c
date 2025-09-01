#include <stdio.h>

int main() {
  int x = 10;
  int y = 1;

  switch (x) {
  case 1:
    printf("something");
    break;
  case y:
    printf("something23");
    break;
  }

  return 0;
}

int no_declaration(int x) { return x + 1; }
