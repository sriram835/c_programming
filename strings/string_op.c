#include <stdbool.h>
#include <stdio.h>
#include <string.h>

void compareStr(char *str1, char *str2, int start, int end);

int main() {

  char str1[] = {'a', 'b'};
  printf("%s\n", str1);
  str1[0] = 'c';
  printf("%s\n", str1);

  char str2[] = "Hi";
  printf("%s\n", str2);
  str2[0] = 'i';
  printf("%s\n", str2);

  char *str3 = "Hello";
  //*(str3+1) = 'E'; //Error because str3 is immutable
  printf("%s\n", str3);
  printf("String array:\n");

  char *strArr[] = {"Hello", "Hi"}; // Immutable

  printf("%s %s\n", strArr[0], strArr[1]);

  char strArr2[5][5] = {"Helo", "Hi"}; // Mutable
  printf("%c %s\n", strArr2[0][0], strArr2[1]);



  compareStr(str1, str2, 0, 2);
	compareStr(str3,strArr[0],2,2);
}

void compareStr(char *str1, char *str2, int start, int end) {
  if (strlen(str1) < end || strlen(str2) < end) {
    printf("String are incompatible\n");
    return;
  }
  if (strncmp(str1 + start, str2 + start, end - start) == 0) {
    printf("Comparasion is same\n");

  } else {
    printf("Not same\n");
  }
}
