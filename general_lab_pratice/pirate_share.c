#include <math.h>
#include <stdio.h>

void create_table(int, float, int, int);
void print_rounds(int, float, int, int);

int main() {
  int n, p, q;
  float m;

  // scanf("%d %f %d %d", &n, &m, &p, &q);

  create_table(6, 4000, 2, 4);
  print_rounds(6, 4000, 2, 4);
}

void create_table(int n, float m, int p, int q) {

  printf("%-20s %-20s %-20s %-20s\n", "Pirate", "Gold before", "Share",
         "Gold After");
  printf("---------------------------------------------------------------------"
         "------\n");
  float fraction = (float)p / q;
  for (int i = 1; i <= n; i++) {

    float share = m * fraction;
    float gold_after = m - share;
    printf("%-20d %-20f %-20f %-20f\n", i, m, share, gold_after);
    m = gold_after;
    printf("-------------------------------------------------------------------"
           "--------\n");
  }
}

void print_rounds(int n, float m, int p, int q) {
  float e = 0.01;
  double r;
  double numerator = log((double) (e / m));
  double denomenator = log((double)(1 - p / q));
  r = (numerator) / (n * denomenator);
  printf("rounds = %f\n", r);
}
