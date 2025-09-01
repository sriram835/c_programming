#include <stdio.h>

int isLeap(int y);

int main() {
  int refYear = 1900;

  int day = 1;
  int year;
  printf("Enter year: ");
  scanf("%d", &year);

  for (int y = refYear; y < year; y++) {
    if (isLeap(y)) {
      day = (day + 2) % 7;
    } else {
      day = (day + 1) % 7;
    }
  }

  const char *days[] = {"Sunday",   "Monday", "Tuesday", "Wednesday",
                        "Thursday", "Friday", "Saturday"};
  printf("%s\n", days[day]);
}

int isLeap(int y) { return ((y % 400 == 0) || (y % 4 == 0 && y % 100 != 0)); }
