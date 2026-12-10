#include <stdio.h>

int main(){ 
  double d , tien;
  scanf ("%lf", &d);
  if (d <= 1) 
    tien = d * 15000;
     printf ("%lld\n",(long long)tien);
  return 0;
}