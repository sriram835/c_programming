#include <stdio.h>
#include <stdlib.h>

int main() {

  for (int i = 0; i < 10; ++i) {
    printf("%d\n", i);
  }

  printf("While loops:\n");
  int i = 0;
  do {
    printf("%d\n", i);
    i++;
  } while (i < 10);
}
