#include <stdio.h>
// tang gia tri so nguyen
 int increase(int x, int k)
{
  return x + k;
}
int main() {
  int x, k;
  // nhap hai so nguyen
  scanf("%d %d", &x, &k);
    // goi hamvaf lua ket qua
  int ketqua = increase(x, k);
  // tra ket qua
  printf("%d %d", x, ketqua);
  return 0;
}