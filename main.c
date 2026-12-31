#include <stdio.h>
//Ham tinh hieu hai so
int subtract(int a, int b)
{
  return a - b;
}

int main() {
  int a, b;
  // nhap hai so nguyen
  scanf("%d %d", &a, &b);
  // goi ham de tinh hieu
  int s = subtract(a, b);
  //xuat ket qua
  printf("%d", s);
  return 0;
}