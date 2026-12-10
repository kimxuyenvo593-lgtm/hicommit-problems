#include <stdio.h>

int main() { 
   int w , h;
    scanf ("%f%f", &w , &h);
  float BMI = w/((h/100) * (h/100));
  if (BMI < 18.5)
    printf("UNDERWEIGHT");
  else if (BMI < 25)
    printf("NORMAL");
  else if (BMI < 30)
    printf("OVERWEIGHT");
  else
    printf("OBESE");
  return 0;
}