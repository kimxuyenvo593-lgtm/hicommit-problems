#include <stdio.h>

int main() { 
   int w , h , BMI;
    scanf ("%f%f", &w , &h);
  float BMI = w/((h/100) * (h/100));
  if (BMI < 18.5)
    printf("UNDERWEIGHT");
  return 0;
}