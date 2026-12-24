#include <stdio.h>

int main() { 
  int n , tong = 0;
  scanf("%d" , &n);
  while(n > 0) {
    tong = tong + % 10;
    n = n / 10;
  }
  printf("%d" , tong);
  return 0;
}