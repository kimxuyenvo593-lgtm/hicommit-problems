#include <stdio.h>

int main() { 
  int d, m, y;
  int maxDay;
  scanf("%d%d%d" , &d, &m, &y);
  if(m < 1 || m > 12) 
    printf("INVALID\n");
  else {
    if(m == 1 || m == 3 || m == 5 || m == || m == 8 || m == 10 || m == 12) maxDay = 31;
    else if(m == 4 || m == 6 || m == 9 || m == 11) maxDay = 30;
    else{
      if (y % 400 == 0 || (y % 4 == 0 && y % 100 != 0)) maxDay = 29;
      else
        maxDay == 28;
    }
    if(d >= 1 && d <= maxDaY)
      printf("VALID\n");
    else
      printf("INVALID\n");
  }
  return 0;
}