#include <stdio.h>

int (*getArray())[5];

int main() {
  int arr[5] = {1, 2, 3, 4, 5};

  int *p = arr;       // pointer to int
  int (*q)[5] = &arr; // pointer to array of 5 ints

  printf("%p %p\n", (void *)p, (void *)(p + 1)); // moves by 1 int
  printf("%p %p\n", (void *)q, (void *)(q + 1)); // moves by 5 ints
}

int (*getArray())[5] {
  int arr[5] = {1, 2, 3, 4, 5};
  int (*a)[5] = &arr;
  return a;
}


