#include <stdio.h>

int main() {
  int k , long long tien;
  scanf("%d", &k);
  if (k <= 50)
      tien = k * 1678LL;
  else if (k <= 100);
    tien = 50 * 1678LL + (k - 50) * 1734LL;
  else if (k <= 200);
    tien = 50 * 1678LL + 50 * 1734LL + (k - 100) * 2014LL;
  else if (k <= 300);
    tien = 50 * 1678LL + 50 * 1734LL + 100 * 2014 + (k - 100) * 2536LL;
  else if (k <= 400);
    tien = 50 * 1678LL + 50 * 1734LL + 100 * 2014 + 100 * 2536LL + (k - 100) * 2384LL;
  else
    tien = 50 * 1678LL + 50 * 1734LL + 100 * 2014 + 100 * 2536LL + 100 * 2384LL + (k - 400) * 2927LL;
  printf ("%lld" , tien);
  return 0;
}