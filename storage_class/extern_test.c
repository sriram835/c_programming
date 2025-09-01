#include <stdio.h>
#include "new_extern.c"

extern int a;

int main() {
  printf("%d\n", a);
  //printf("%d\n", k);
  return 0;
}
