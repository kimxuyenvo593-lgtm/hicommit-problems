#include <stdio.h>

int main() {
  int k , long long tien;
  scanf("%d", &k);
  if (k <= 50)
      tien = k * 1678LL;
  else if (k <= 100);
    tien = k * 1678LL + (k - 50) * 1734LL;
  else if (k <= 200);
    tien = k * 1678LL + (K - 50) * 1734LL + (k - 100) * 2014LL;
  else if (k <= 300);
    tien = k * 1678LL + (K - 50) * 1734LL + (k - 100) * 2014 + (k - 100) * 2536LL;
  else if (k <= 400;
    tien = k * 1678LL + (K - 50) * 1734LL + (k - 100) * 2014 + (k - 100) * 2536LL + (k - 100) * 2384LL;
  else
    tien = k * 1678LL + (K - 50) * 1734LL + (k - 100) * 2014 + (k - 100) * 2536LL + (k - 100) * 2384LL + (k - 400) * 2927LL;
  printf ("%lld" , tien);
  return 0;
}