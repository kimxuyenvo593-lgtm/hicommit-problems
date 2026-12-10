#include <stdio.h>

int main() { 
   int w , h;
    scanf ("%f%f", &w , &h);
  float BMI = w/((h/100) * (h/100));
  if (BMI < 18.5)
    printf("UNDERWEIGHT");
  else if (18.5 ≤ BMI < 25)
    printf("NORMAL");
  return 0;
}